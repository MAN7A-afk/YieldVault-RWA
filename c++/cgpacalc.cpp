#include <iostream>

int main (){
std::string name;

int numberofcourses;

char grade;

std::string level;

    std::cout << "Welcome To Cook Or BE COOKED \n";
while(name.empty()){
std::cout << "Please Enter Your Name: ";
std::getline (std::cin,name);
}

std::cout << "Welcome " << name;

while (numberofcourses==0){
std::cout << "Please Enter No of Courses";

std::getline (std::cin,numberofcourses);
}


    return 0;
}