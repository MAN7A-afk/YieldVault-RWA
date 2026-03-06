#include <iostream> 
std::string mantastring(std::string string1, std::string string2);

int main(){

std::string firstname = "Ogun ";
std::string lastname = "ki you";
std::string fullname = mantastring(firstname, lastname);

std::cout << fullname; 
    return 0;
}

std::string mantastring(std::string string1, std::string string2){

    return string1 + string2;
}