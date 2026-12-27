#include <iostream>

//type convo = converstion a value of one data type to another data type 
//          implicit = autometic
//          explicit = precede value with new data type (int)


int main(){

//int x = 3.14;
double x = (int) 3.14;

std::cout<< x<<'\n';

/*
char y =100;
std::cout<< y;
*/
std::cout<<(char)100<<'\n'; //willl convert to ascii letter

int correct = 8;
int question = 10;

double score = correct/(double) question * 100; 
std::cout<< score;


return 0;
}