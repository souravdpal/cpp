#include "iostream"

int main(){
  int x = 2 ; //
  int y = 10;  //impicit typecast automatic

  double avg_ = x/y *100;

  
  std::cout<<avg_<<std::endl; //returns zero

  //C++ evaluates the right side of the = sign completely before looking at the left side (double average)
  // that's why it returns zero cpp see it as int/init dvision and strip result to int so we have have explicit convert any x or y into double to get stripped part
  // 

  double avg = static_cast<double>(x) /y *100;
  std::cout<<avg<<std::endl; //returns 20  

  //we can use c style (datatype)var  but we should use static_cast so any stale memory or bug dont considers and crash code 

  
  return 0;
}