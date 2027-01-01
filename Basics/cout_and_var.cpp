#include "iostream"
#include "string"

int main(){ 
  std::cout<<"hello cpp"<<std::endl;  //using cout from standard header file  

  int num = 10 ;
  double pi = 3.14;
  char dollar ='$';
  bool is_dollar = false;
  std::string name = "sourav";

  std::cout<<name<<"\n"<<dollar<<"\n"<<is_dollar<<"\n"<<pi<<"\n"<<num<<std::endl;
  
  return  0;
}