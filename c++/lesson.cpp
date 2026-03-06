 #include <iostream>

/* cout << (insertion operator) output  
cin >> (extration operator) for input 
std::getlne(std::cin >>  std::ws, name); the get lne function is used to accept strings with white spaces
*/



 int main()
 {
std::string name;

int age;

std::cout << "What's your age?: ";
std::cin >> age;

std::cout << "What is your Full name?: ";
std::getline(std::cin >> std::ws, name);




std::cout<<"Hello " << name << '\n';
std::cout << "You are " << age << " years old ";

 return 0;
 }