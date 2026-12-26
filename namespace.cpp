#include <iostream>

/* 

provides a solution for preventing name conflicts 
in larger projects each entity needs a unique name
a namespace alloowes for identically named entities as long 
as the namespace are differnt 

you can have the different version of same variable as long as 
they are within a different namespace

*/



namespace first{

    int x=1;
}
namespace second{
    int x=2;
}

int main(){
using namespace first;



std::cout<<x<<'\n';
std::cout<< second::x;













    return 0;
}