#include "Menu.h"
#include <iostream>
#include <limits>

#ifdef _WIN32
#define CLEAR_COMMAND "cls"
#else
#define CLEAR_COMMAND "clear"
#endif

Menu* Menu::instance = nullptr;

Menu::Menu(const std::string& title) : menuTitle(title) {
    std::cout << "Конструктор класса недоступен" << std::endl;
}

Menu::~Menu() {
    std::cout << "Деструктор меню недоступен" << std::endl;
}

Menu& Menu::getInstance(const std::string& title) {
    if (instance == nullptr) {
        instance = new Menu(title);
    }
    return *instance;
}

void Menu::destroyInstance() {
    if (instance != nullptr) {
        delete instance;
        instance = nullptr;
    }
}

void Menu::clearConsole()
{
    system(CLEAR_COMMAND);
}

void Menu::draw()
{
    clearConsole();

    std::cout << "=== " << menuTitle << " ===" << std::endl;
    std::cout << std::endl;

    for (size_t i = 0; i < options.size(); i++)
    {
        std::cout << (i + 1) << ". " << options[i].title << std::endl;
    }

    std::cout << "0. Выход" << std::endl;
    std::cout << std::endl;
    std::cout << "Выберите опцию: ";
}

void Menu::addOption(const std::string &title, MenuAction action)
{
    options.push_back(MenuItem(title, action));
}

void Menu::addOptions(const std::vector<MenuItem> &items)
{
    for (const auto &item : items)
    {
        options.push_back(item);
    }
}

int Menu::getInput()
{
    int choice;

    if (!(std::cin >> choice))
    {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return -1;
    }

    if (choice < 0 || static_cast<size_t>(choice) > options.size())
    {
        return -1;
    }

    return choice;
}

void Menu::run()
{
    while (true)
    {
        draw();

        int choice = getInput();

        if (choice == -1)
        {
            std::cout << "\nНеверный ввод! Нажмите Enter для продолжения...";
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
            continue;
        }

        if (choice == 0)
        {
            break;
        }

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        options[choice - 1].action();

        std::cout << "\nНажмите Enter для продолжения...";
        std::cin.get();
    }
}