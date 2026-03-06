#include <iostream> 
int main (){
/*do  a block of code first and
 repeat it if statment is true */
//eg 
int number;
do{
    std::cout << "enter a positive no.: ";
    std::cin >> number; 
}while (number < 0 || number >= 1000);

std::cout<< "the no. is: " << number; 


    return 0;
}