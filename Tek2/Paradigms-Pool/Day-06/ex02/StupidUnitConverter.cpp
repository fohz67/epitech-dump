/*
** EPITECH PROJECT, 2024
** B-PDG-300 Day 6
** File description:
** StupidUnitConverter.cpp
*/

#include <iostream>
#include <iomanip>

void calculate(double nbr, std::string lineString)
{
    if (lineString.find("Celsius") != std::string::npos)
        std::cout << std::setw(16) << std::fixed << std::setprecision(3) << ((nbr * 9 / 5) + 32) << std::setw(16) << "Fahrenheit" << '\n';
    else if (lineString.find("Fahrenheit") != std::string::npos)
        std::cout << std::setw(16) << std::fixed << std::setprecision(3) << ((nbr - 32) * 5 / 9) << std::setw(16) << "Celsius" << '\n';
    else
        std::cout << "";
}

int main(void)
{
    std::string str;

    while (getline(std::cin, str)) {
        if (str.empty()) std::cout << "";
        else {
            try {
                double nbrValue = std::stod(str);
                calculate(nbrValue, str);
            } catch (std::invalid_argument) {
                std::cout << "";
            } catch (std::out_of_range) {
                std::cout << "";
            }
        }
    }
    return 0;
}
