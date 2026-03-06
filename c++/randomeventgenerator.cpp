#include <iostream>
#include <ctime> //because we need access to the time function 

int main(){
srand(time(NULL));
int randNum = rand() % 5 + 1; 
std::cout << "congratulations \n";
 
switch (randNum){
case 1: std::cout << "you win a tesla \n ";
break;
case 2: std::cout << "you win a fridge \n ";
break;
case 3: std::cout << "you win a benz \n ";
break; 
case 4: std::cout << "you win a mustang \n ";
break;
case 5: std::cout << "you win a skyscraper \n ";
break;
}

    return 0;
}