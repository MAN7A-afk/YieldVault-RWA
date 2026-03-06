#include <iostream> 
int main () {
  int rows;
  int columns; 
  char sign;
  
  std::cout << "how many rows do you want: "; 
  std::cin >> rows;

  std::cout << "how many columns do you want: ";
  std::cin >> columns; 

  std::cout << "what symbol do you want to use: ";
  std::cin >> sign;
  
  
    for(int i = 1; i <= rows; i++ )
    {
for(int j = 1; j <= columns; j++){
    std::cout << sign;
}
std::cout<< '\n';
    }

    return 0;
}