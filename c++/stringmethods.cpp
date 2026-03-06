#include <iostream> 
//the clear method clears user input e.g [name.clear();]
int main () {

    std::string name; 
    std::cout << "  What is your name: " ;
 std::getline(std::cin,name);

/* if (name.length ()> 12 ){

std::cout << "Name " << name << "too long";

 }

 else if (name.empty() ){ this is to check if a string is empty or not
    std::cout<< "enter a name dummy";
 }
else  {

std::cout << "Welcome " << name;
}*/
//name.clear();
// to clear a string 
//std::cout << "hello" << name; 


/*name.append("@yahoo.com");
std::cout << "your outlook account is " << name;*/

//std:: cout << name.at(0);
 // this basically just picks the part of the string carrying that number eg bro b is 0, r is 1 and o is 2
/*name.insert(1, "@gmail.com");
std :: cout << name;*/ 
// the "insert" function is like "at" except you can use at and append at the same time but again it replaces the string in the at location with what is apended

//std::cout<< name.find(' ');
// is used to find something in a string ... here i used it to find white spaces

//std::cout << name.at(2);
//shows the thing at that point in bracett    name:bro at(2) = o


//name.insert(0, "code");
// inserts a text or character at the position indicated in the ()
//std::cout << name; 

name.erase(0, 4);
std::cout << name;
// this errases something from the begining (firstnumber in bracet) to the end (second nuber in bracet) its sha non inclusive

return 0;
}