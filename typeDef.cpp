#include <iostream>
#include <vector>

//typedef std::vector<std::pair<std::string, int>>  pairlist_t

/*
typesef = reserved keyword used to create an additional name
(alias)  for another data type like a nickname
new identifier for an exsisiting type
helps with readability and ruduce typos

use when there is a clear benefit
replaced with 'using'(work better w/templates)


*/

//typedef std::string text_t;
//typedef int number_t;
typedef double fract_t;
typedef char alpha_t;


using text_t= std::string;
using number_t = int;

int main(){


//pairlist_t pairlist;

 text_t firstName= "bro";
 std::cout<< firstName<<'\n';

number_t  age= 67;
std::cout<<age<<'\n';

fract_t age1= 69.67;
std::cout<< age + age1<< '\n';

alpha_t one = 'A';
std::cout<< one<<'\n';


return 0;


}