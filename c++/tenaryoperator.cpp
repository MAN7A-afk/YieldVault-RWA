#include<iostream>

int main(){

/*tenary operator (?:) = replacement for an if/else statment 
condition ? expression1 : expression2; */

//int grade = 60;
//grade>= 70 ? std::cout << "you got an A" : std::cout << "you a failure";
//           % (gives the remainder of any number)
/*int number = 10;
number % 2 ? std::cout << "ODD" : std ::cout << "even";  
you could also write it as (number % 2 == 1 ? and all that)*/

bool hungry = false; 
// one way to write it: hungry ? std:: cout << " you dey h " : std::cout << "you don chop"; 
// another way of writing it will be 
std::cout << (hungry ? "you dey h" : "you don chop");
 



    return 0;
}
