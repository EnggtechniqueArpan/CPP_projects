#include "math_algo/math_algo.hpp"
#include <iostream>
#include <list>

MathAlgorithms::MathAlgorithms() {}
MathAlgorithms::~MathAlgorithms() {}

std::list<int> MathAlgorithms::find_fibonacci()
{
    int num;
    std::cout << "Enter the number of element you want to see in your series: ";
    std::cin >> num;
    int i1 = 0;
    int i2 = 1;
    int i3;
    std::list<int> my_list = {i1, i2};
    for (int i = 0; i < num - 2; i++)
    {
        i3 = i1 + i2;
        my_list.push_back(i3);
        i1 = i2;
        i2 = i3;
    }

    return my_list;
}

int MathAlgorithms::find_gcd()
{
    int num1;
    int num2;
    std::cout << "Enter your first non-zero positive number: ";
    std::cin >> num1;
    std::cout << "Enter your second non-zero positive number: ";
    std::cin >> num2;
    int remd;
    while (true)
    {
        if (num1 > num2)
        {
            remd = num1 % num2;
            num1 = num2;
        }
        else
        {
            remd = num2 % num1;
        }
        if (remd == 0)
        {
            break;
        }
        else
        {
            num2 = remd;
        }
    }
    result = num1;
    return result;
}

int MathAlgorithms::find_fact(){
    int n;
    std::cout<<"Enter your number to calculate factorial: ";
    std::cin>>n;
    int fact=1;
    for (int i=n; i>1; i--){
        fact*=i;
    }
    result=fact;
    return result;
}

void MathAlgorithms::show_result(){
    std::cout<<"Calculated result is: "<<result<<std::endl;
}