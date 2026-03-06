#include <iostream> 
/* the 'if' statement is used to check if a statment is 'true' or 'false' 
if the statment is false you can incoperate an 'else' statment 
if 'else' statment isnt incorperated then the compiler will do nothing */
int main(){
 
    int age; 

    std::cout << "Enter your age: ";
    std::cin >> age;

    if(age >= 18){
        std::cout << "Welcome to the site"; 
    }
    
    else if(age < 0){
    std::cout << "how are you even here ";

}
else{
std::cout << "Get out of here malam danjuma";
}




    return 0;
}