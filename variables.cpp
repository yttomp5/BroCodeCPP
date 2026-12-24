#include <iostream>

int main(){


    /*
    int x; //declaration
    x= 33; //assignment
    */

    int x = 67;
    int y= 69;

    int sum = x+y;

    std::cout<<x <<'\n' << y << '\n'  << sum  << '\n';

    //interger (whole number)    
     int age = 24;
     int year= 2027;
     int days =7;

    //double( number include decimal)
    double price=10.99;
    double gpa =2.93;
    double temp= 21.3;
    //single character 
    char grade = 'A';
    char initial ='C';
    char currency= '$';

    //boolean(ture and false)

    bool student = false;
    bool power= true;
    bool forSale= true;

    /* string (object that represents a sequence of text )
 
    string is  a technically an object that represent a sequence of text 
that it's like char data type 
but we can store more than one character even whole sentence like a name or an address 
strings are provided for the standered namespace like 
""std::string name=""
*/

std::string name= "Jubayer Hasan";

std::string day= "thursday";
std::string food= "grill chicken";
std::string adress= "123 fake st.";


std::cout<< "hello my is " << name <<" and I'm "<< age <<"years old and i like to eat "<< food << " in "<< day;

/*std::cout<<"and I'm " << age;
std::cout<<"years old and i like to eat "<<food;
std::cout<<"in"<<day;
*/
    return 0;






}