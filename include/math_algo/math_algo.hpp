#ifndef MATH_ALGO_HPP
#define MATH_ALGO_HPP
#include <list>
class MathAlgorithms{
private:
    int result;
public:
  MathAlgorithms();
  std::list<int> find_fibonacci();
  int find_gcd();
  int find_fact();
  void show_result();
  ~MathAlgorithms();  
};
#endif