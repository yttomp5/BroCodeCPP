#include <iostream>
#include <cmath>


int main(){


double x =4.4;
double y= 66;
double  z;


z = std::max(x,y);
std::cout<<z<<'\n';


z = std::min(x,y);
std::cout<<z;

z = pow (4,5 ); //power function 4^5
std::cout<<z <<'\n';



z = sqrt (9 );    //square root of 9 is 3 
std::cout<<z <<'\n';

z = abs (-55 );   //absolute value which turns negative to postive number
std::cout<<z <<'\n';

z = round (x );   // will remove the decimal point if 0.5 or more then it will ceilling
std::cout<<z <<'\n';

z = ceil (x );    //ceiling
std::cout<<z <<'\n';

z = floor ( x);   //flooring
std::cout<<z <<'\n';


return 0;
}