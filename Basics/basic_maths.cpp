#include "iostream"
#include <cmath>
#include <cstdlib>


int main(){
  double num1 = 2;
  double num2 = 4;
  double num3 = 7.3;

  double max_num = std::max(num1,num2); //max and min() for minimum  between nums
  std::cout<<"max_num "<<max_num<<std::endl;


  double power = std::pow(num1, num2); //num1^num2
  std::cout<<"power "<<power<<std::endl;

  double square_root = std::sqrt(num2);
  std::cout<<"square_root "<<square_root<<std::endl;

  double round_down = std::floor(num3); //always rounds the number and always use num-1  as round
  std::cout<<"round_down "<<round_down<<std::endl;

  double round_up = std::ceil(num3);
  std::cout<<"round_up "<<round_up<<std::endl;


  double round_num = std::round(num3); //round number normally  if >0.5 +1 else -1
  std::cout<<"round "<<round_num<<std::endl;

  int k = -3 ;
  std::cout<<"absolute(modulus) "<<abs(k)<<std::endl;

  return 0;
}