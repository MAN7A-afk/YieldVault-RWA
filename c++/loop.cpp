#include <iostream>
int main() 
{

//"while" loops are like "if" statments  but the code repeats a near infinite ampunt of time 
   std::string name;
   
   while(name.empty()){
    std::cout << "Enter your name: "; 
    std::getline(std::cin, name);
   }
std::cout << "hello " << name;



    return 0; 
}