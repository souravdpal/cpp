#include "iostream"

int main(){
  std::string name;
  std::cout<<"Enter your name:  ";
  std::cin>>name;
  std::cout<<std::endl;

  !name.empty() ? std::cout<<"Your name has "<<name.length()<<" words."<<std::endl : std::cout<<"Enter a valid string"<<std::endl;

//
//used ternary operator .....condition ? do  : else do this 
// name.empty() checks if name is empty returns true
// name.length() checks length of string and returns it
// 

//some string ooperations
// 
// name.clear() => creates empty string
// name.append("some substring") => adds the substring to last of the main string
// name.at(idx) => returns the char of that idx
// name.insert(idx,"substring") =>adds the string at that idx
// string.find("")  => find the string idx
// string.erase(start,end,idx) => delte the specfic part of string
  
  
  
  

  
 
  
  return 0;
}