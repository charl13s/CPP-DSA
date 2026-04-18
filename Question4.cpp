#include <iostream>

#include <cctype>

void checkCase(char input){
    if (isupper(input)){
        std::cout << "The character is uppercase."<<std::endl;
    }
    else if (islower(input)){
        std::cout << "The character is lowercase." <<std::endl;
    
    }
    else{
        std::cout << "The character is not an alphabet." <<std::endl;
        
    }
}

int main (){
    char input;

    std::cout << "Enter a character: ";
    std::cin >> input;

    checkCase(input);

    return 0;
}



