#ifndef MATH_PROB_HPP
#define MATH_PROB_HPP
class MathProbability{
    private:
        float result;
    public:
       MathProbability();
       float find_prob_event();
       void show_result();
       ~MathProbability(); 
};
#endif