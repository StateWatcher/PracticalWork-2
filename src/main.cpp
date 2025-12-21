#include "Menu.h"
#include "TaskManager.h"
#include <iostream>

int main()
{
    TaskManager tasks;

    Menu &mainMenu = Menu::getInstance("Лабораторная работа: Массивы и сортировки");
    mainMenu.addOption("Создать массив из 100 элементов", [&tasks]()
                       { tasks.task1(); });

    mainMenu.addOption("Сравнить сортировки", [&tasks]()
                       { tasks.task2(); });

    mainMenu.addOption("Найти min и max", [&tasks]()
                       { tasks.task3(); });

    mainMenu.addOption("Среднее значение min и max", [&tasks]()
                       { tasks.task4(); });

    mainMenu.addOption("Подсчет элементов < a", [&tasks]()
                       { tasks.task5(); });

    mainMenu.addOption("Подсчет элементов > b", [&tasks]()
                       { tasks.task6(); });

    mainMenu.addOption("Бинарный поиск", [&tasks]()
                       { tasks.task7(); });

    mainMenu.addOption("Обмен элементов", [&tasks]()
                       { tasks.task8(); });

    mainMenu.addOption("Проверка арифметической прогрессии", [&tasks]()
                       { tasks.task9(); });

    mainMenu.addOption("Показать массив", [&tasks]()
                       { tasks.displayArray(); });

    mainMenu.run();

    std::cout << "Программа завершена!" << std::endl;
    return 0;
}