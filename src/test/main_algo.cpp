#include "math_algo/math_algo.hpp"
#include <iostream>
#include <list>

int main()
{
    MathAlgorithms algo;
    int option;
    while (true)
    {
        std::cout << "Choose what you want to calculate  (1: for fibonacci series, 2: for GCD, 3: for factorial): ";
        std::cin >> option;
        if (option == 1)
        {
            std::list<int> series = algo.find_fibonacci();
            std::cout << "The series is bellow" << std::endl;
            for (int ele : series)
            {
                std::cout << ele << std::endl;
            }
        }
        else if (option == 2)
        {
            algo.find_gcd();
            algo.show_result();
        }

        else if (option == 3)
        {
            algo.find_fact();
            algo.show_result();
        }
        else
        {
            std::cout << "Invalid option restart the program again" << std::endl;
            break;
        }
    }
}