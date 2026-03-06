#include <iostream> 

int main() {
 
    double temp;
    char unit;

    std::cout << "*******TEMP CONVERSION*******\n";
    std::cout << "F = fahrenheit\n";
    std::cout << "C = celcius\n";
    std::cout << "what unit would you like to convert to ? ";
    std::cin >> unit;

    if(unit == 'F'|| unit == 'f'){
 std::cout << "Enter the temperature in C ";
 std::cin >> temp;

 temp = (1.8 * temp) + 32.0;
 std::cout << " Temperature is: " << temp << "F\n";
    }
 else if (unit == 'C' || unit == 'c') {

    std::cout << "Enter the temperature in F: ";
    std::cin >> temp;

    temp = (temp - 32) / 1.8;
    std::cout << "Temperature is: " << temp << "C\n";
 }
    else{
std::cout << "enter valid character";
    
    }

 
    std::cout << "******************************";

return 0;
}