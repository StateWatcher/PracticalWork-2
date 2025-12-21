#pragma once
#include <string>
#include <vector>
#include <functional>

typedef std::function<void()> MenuAction;

struct MenuItem
{
    std::string title;
    MenuAction action;

    MenuItem(const std::string &t, MenuAction a) : title(t), action(a) {}
};

class Menu
{
private:
    std::string menuTitle;
    std::vector<MenuItem> options;

    Menu(const std::string &title);
    Menu(const Menu &) = delete;
    Menu &operator=(const Menu &) = delete;

    static Menu *instance;
    
public:
    static Menu &getInstance(const std::string &title = "Main Menu");

    static void destroyInstance();

    void clearConsole();

    void draw();

    void addOption(const std::string &title, MenuAction action);

    void addOptions(const std::vector<MenuItem> &items);

    int getInput();

    void run();

    ~Menu();
};