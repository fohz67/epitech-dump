/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 6
** File description:
** MyCat.cpp
*/

#include <fstream>
#include <iostream>
#include <iomanip>

int myLoopCat(void)
{
    std::string str;

    while (std::getline(std::cin, str))
        std::cout << str << '\n';
    return 0;
}

int myCat(char **av)
{
    for (int i = 1; av[i]; i++) {
        std::ifstream file(av[i]);
        if (file.is_open()) {
            std::string line;
            while (std::getline(file, line)) {
                std::cout << line << '\n';
            }
            file.close();
        } else {
            std::cerr << "MyCat: " << av[i] << ": No such file or directory\n";
            return 84;
        }
    }
    return 0;
}

int main(int ac, char **av)
{
    if (ac > 1) {
        return myCat(av);
    } else {
        return myLoopCat();
    }
}
