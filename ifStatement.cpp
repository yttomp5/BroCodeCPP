#include<iostream>

/*
if condition is to do something if a condition is true 
if not, then dont do it 

>= greater than equal to
                          both are comarison operator 
<= less than equal to
= is assign opretor
== equal to

if there are other conditions you would like to check before reading the else statement
you can use else if statement there is no limit to that
*/


int main(){

int age;

std::cout<<"Enter your age:";
std::cin>>age;


if( age >=100 ){                   //>= greater than equal to
    std::cout<<"You are too old to enter this site!";
}
else if(age>=18){
    std::cout<<"Welcome to the site!";
} 
else if (age <0){
std::cout<<"you haven't been born yet!";

}else{
std::cout<<"You are not old enough to enter";

}








return 0;


}