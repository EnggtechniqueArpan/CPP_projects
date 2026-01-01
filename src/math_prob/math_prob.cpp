#include "math_prob/math_prob.hpp"
#include <iostream>

MathProbability::MathProbability(){}

MathProbability::~MathProbability(){}

float MathProbability::find_prob_event(){
    float e;
    float s;
    std::cout<<"Enter the total sample space: ";
    std::cin>>s;
    std::cout<<"Enter the favorable outcomes of the event: ";
    std::cin>>e;
    result= e/s;
    return result;
}

void MathProbability::show_result(){
    std::cout<<"The result is: "<<result<<std::endl;
}