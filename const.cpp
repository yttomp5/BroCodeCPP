#include <iostream>


int main(){

  //copypaste from video
  //the const keyword specifies that a variable's value is constant
  //tells the compiler to prevent anything from modifying it 
  
  //common naming convention for constant is to make ALL OF THE LETTER UPPERCASE 
  //cant normally change any value thats a constant 


const double PI= 3.14159;
const int SPEED_LIGHT= 299792458;
const int WIDTH= 1920;
const int HEIGHT=1920;
double radius =10;
double circumference = 2* PI * radius;
std::cout<<circumference<<"cm" " "<< SPEED_LIGHT <<"m "<< HEIGHT<<" " << WIDTH;

return 0;




}