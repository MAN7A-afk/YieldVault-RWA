#include <iostream>
//if you want to declear void after main
void happybirthday(std::string name, int age);
int main() {
//function a block of reusable code
std::string name = "Manta";
int age = 20;

happybirthday(name, age);
happybirthday(name, age);
happybirthday(name, age);
    return 0;
}

void happybirthday(std::string name, int age){
std::cout << "happy birthday to " << name << '\n';
std::cout << "happy birthday to you " << name << '\n';
std::cout << "happy birthday \n";
std::cout << "happy birthday \n";
std::cout << "happy birthday to you " << name << '\n';
std::cout << '\n';
std::cout << "you are " << age << " years old";
}