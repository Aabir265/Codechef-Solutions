#include <iostream>
#include <exception>
using namespace std;
class MyException: public exception
{
  try{
      public:
  MyException(){
  cout<<"Created Own Exception Object"<<endl;}
  
  throw MyException();
  }catch (MyException &e){
      cout<<"Caught:"<<what()<<endl;}
      
      
      virtual const char* what() const throw()
      {
          return "Defined My Own Exception";
      }
};