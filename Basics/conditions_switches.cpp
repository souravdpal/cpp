#include "iostream"
#include <string>

int main() {
  // conditions works like  if and else or else if
  //  if (somthing) then {do somthing}
  //  if (not somthing) than do=> else {}
  //  if (not somthing) try=> else if
  //  if (not else if) => then do else {}

  int age;
  char age_type;
  std::cout << "Enter your age :";
  std::cin >> age;
  if (age >= 18) {
    std::cout << "adult" << std::endl;
    age_type = 'a';
  } else if (age == 0) {
    std::cout << "Invalid input try again"
              << std::endl; // if any other input entered cin converts to 0
    age_type = 'i';
  } else {
    std::cout << "minor" << std::endl;
    age_type = 'm';
  }

  // In C++, a switch statement is used to cleanly and efficiently branch
  // execution when comparing a single integral against multiple fixed
  // constants. It serves as a readable alternative to long if-else if chains

  switch (age_type) {
  case 'a':
    std::cout << "you are an adult" << std::endl;
    break; //break stops the code once the base case meets
  case 'm':
    std::cout << "you are minor" << std::endl;
    break;
  default:
    std::cout<<"invalid enter a valid datatype"<<std::endl;
    break;

 
    
    
  }

  return 0;
}
