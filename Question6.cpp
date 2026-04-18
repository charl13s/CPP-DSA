#include <iostream>


int main(){
    double values[5];

    double average, sum=0;

    std:: cout << "Enter 5 numbers: " << std::endl;

    for (int i = 0; i < 5; i++){
        std:: cout << "Enter number " << i + 1 << ": ";
        std:: cin >> values[i];
    }

    for (int i =0; i<5; i++){

        sum += values[i];

    }

    average = sum / 5;

    std:: cout << "The average is " << average << std::endl;

    return 0;


}