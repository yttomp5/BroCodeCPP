#include <iostream>

/*
switch statement is alternative to using many 'else if' statment
comparing are thr value against another cases 
*/


int main(){

    int month;
    
    std::cout<<"Enter the month(1-12):";
    std::cin>>month;

   switch(month){

    case 1:
    std::cout<<"It's January"<<'\n';
    break;

    case 2:
    std::cout<<"It's February"<<'\n';
    break;
    
    case 3:
    std::cout<<"It's March"<<'\n';
    break;
    
    case 4:
    std::cout<<"It's April"<<'\n';
    break;
    
    case 5:
    std::cout<<"It's May"<<'\n';
    break;

    case 6:
    std::cout<<"It's June"<<'\n';
    break;

    case 7:
    std::cout<<"It's july"<<'\n';
    break;

    case 8:
    std::cout<<"It's August"<<'\n';
    break;

    case 9:
    std::cout<<"It's September"<<'\n';
    break;

    case 10:
    std::cout<<"It's October"<<'\n';
    break;

    case 11:
    std::cout<<"It's November"<<'\n';
    break;

    case 12:
    std::cout<<"It's December"<<'\n';
    break;
    
    default:   //if there are not matching cases we can excute a 'default' case like 'else' case
    std::cout<<"Please enter the number between (1-12)"<<'\n';
    
   }
       
   char grade;
   std::cout<<"What letter grade?:";
   std::cin>>grade;


switch(grade){
 
   case 'A' :
   std::cout<<"You did great!";
break;

case 'B':
std::cout<<"You did good";
break;

case 'C' :
std::cout<<"You did okay";
break;

case 'D' :
std::cout<<"You did not do good";
break;

case 'F':
std::cout<<"you failed";
break;
 
default:
std::cout<<"Please only enter in a letter grade (A-F)";

}
    
    return 0;


}