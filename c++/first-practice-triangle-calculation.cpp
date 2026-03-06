#include <iostream>
#include <cmath> 

int main (){
double a;
double b;
double c;


std::cout << "Enter side A: ";
std::cin >> a;

std::cout << "Enter size B: ";
std::cin >> b;

a = pow(a, 2);
b = pow(b, 2);
c = sqrt(a + b);

//alternatively you could use c = sqrt(pow(a,2) + pow(b, 2)); even if everything is jumbled up together it saves code lines 

std::cout << "side C: " << c;

return 0;

}
