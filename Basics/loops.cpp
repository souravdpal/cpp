#include "iostream"

int main(){
  //a loop is a control structure that repeatedly executes a block of code as long as a specified condition remains true.
  // 

  //while loops are loops which keep doing until a condition matches 
  // once condition matches they stop

  int i =0;
  int k;

  while(i<=10){ //now it loops and keep running the code inside while until the condition matches 

    std::cout<<"i is "<<i<<std::endl;
    i++ ;//increase i by 1  also  can say i=i+1; or i+=1
  }
  //in above while loop it first checks if conditon matches it run code below but if not matches it stops ... we want first to run code and then check conditions and then we use do while loops
  // 



 do {
   std::cout <<"Enter a number greater than 5 ";
   std::cin>>k;
 }while(k<=5); //now it ask for number checks if number is less than 5 runs again until a greater than 5 number entered


 //A for loop is a control flow statement in programming that repeatedly executes a block of code a known number of times or once for each item in a sequence
 // 

 for(int z =0;z<=10;z++){ //now here (initialization; condition; update) 
   //code repeats here 
   std::cout<<z<<" for loop"<<std::endl;
 }
  return 0;
}