#include <iostream> 

int main () {
// && = check if two conditions are true (AND  logic operator)
// || = check if at least one of two conditions is true (OR  logic operator)
// ! = reverses the logical state of its operand (NOT logical operator)

//lets start with and logic op

int temp; 
bool sunny = false;

std::cout << "enter the temp";
std::cin >> temp;

if(temp <= 0 && temp >= 30){
    std::cout << "the temperature is bad \n";

}

else{


    std::cout << "the temperature is ok \n";

if (!sunny) {
std:: cout << "sun no dey";


}
else {
std ::cout << " sun dey ";

}
}






}