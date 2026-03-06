#include <iostream> 
int main(){
srand (time(NULL));

int number1 = (rand () % 6) + 1;
int number2 = (rand () % 6) + 1;
int number3 = (rand () % 6) + 1;

std::cout << number1 <<' '<< number2 << ' '<< number3 ;
std::cout << '\n';
std::cout << '\n';
std::cout << number1 << '\n' << number2 << '\n' << number3 << '\n'; 
    return 0;
}