#include "iostream"
#include <string>


using std::string ; //used now string from standard library is used as local without explicit call but we cannot make a string varible anymore becuse it will conflict this one

namespace code1 {
   string name = "sourav";
  
}
namespace code2 {
  string name = "kevin";
} ;

int main(){
  using std::cout; //:: = scope resolution operator defing cout as scope use direct from standard lib

  //namespaces are created to contain identifers so it wont conflict the local variables we can use namespaces to get them from any namespace
  // 
  // 
  cout << code1::name << std::endl; //now it will use code1 name without conflict
  cout << code2::name << std::endl; //now here it will use code2's name 

  using code2::name ;
  cout<<name<<std::endl; //now code2 name is default we can use code1 name using scope ooperator but deafult name varible has code2 value already

  typedef std::string  str_t; //typedef makes new alias from existing Datatypes we can aslo use using insted of typedef 
  
  str_t lang  = "cpp";
  cout<<lang<<std::endl;


  using new_str  = string;
  new_str user_name = "david";
  cout<<user_name<<std::endl;

  
  
  return  0;
}