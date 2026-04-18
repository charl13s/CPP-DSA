#include <iostream>

int main(){

    int days, seconds;

    std::cout << "Enter the number of days: ";
    std::cin >> days;

    //Calculate the number seconds
    seconds  = days*24*60*60;

    std::cout<< "The number of seconds in " << days << " days is " << seconds; 

    return 0;
}