#include <iostream> 

int main(){
 /*switch= alternative to using many "else if" statements compare one value against matching cases */
 
/*  int day;
  std::cout << "Enter the day (1-3): ";
  std::cin >> day; 

  switch(day)
  {

 case 1:
 std::cout << "It is SUNDAY";
  break;

  case 2:
  std::cout << "It is MONDAY";
  break;

  case 3:
  std::cout << "It is TUESDAY";
  break;

default:
std::cout << "Please enter in only (numbers 1-3)";
  }
  


    return 0;   */

 char grade;
    std::cout <<"What leter grade?: "; 
    
     std::cin >> grade; 
   switch(grade)
   {
case 'A':
std::cout << "You did ok " <<'\n';
std::cout << "If you're asian you a failure";
break;

case 'B':
std::cout << "You did ok" <<'\n';
std::cout << "if you asian you a fauilure";
break;

case 'C':
std::cout << "You did good sorta" <<'\n';
std::cout << "You better not come home if you asian";
break; 

case 'F':
std::cout << "yeah you cooked " <<'\n';
std::cout << "You dead if you asian";
break;

default:
std::cout << "You can't avoid your grades gee";

   }

return 0;
  }  