#include <iostream> 
void makeeba();
void makeeba(std::string ebacontents);
void makeeba(std::string ebacontents, std::string thingswitheba);
int main(){



makeeba("okra", "meat");

    return 0;
}

void makeeba(){ 

std::cout << "eba" << std :: endl ;
}
void makeeba(std::string ebacontents){
    std::cout << "see your eba with " << ebacontents  << " yum" << std::endl ;
}
void makeeba(std::string ebacontents, std::string thingswitheba){
    std::cout << "see your eba with " << ebacontents  << " and " << thingswitheba << " yum" << std::endl ;
}