#include <iostream>

int main(){


    std::string name;
    int age;

/*std::cout<<"what's your name:";
    //std::cin>>name;
std::getline(std::cin, name); // this function will help us to print string eeven after spaces 
*/

    std::cout<<"what's your age:";
    std::cin>>age;

    std::cout<<"what's your name:";
    //std::cin>>name;

    std::getline(std::cin>> std::ws, name); 

    /* this function will help us to print string eeven after spaces 
standard ws(white space) will eliminate any new line character 
or any white spaces before any user input
*/

std::cout<<"Your name is " <<name<<'\n';
std::cout<<"and you are  "<<age<< " years old"<<'\n';

    return 0;

}