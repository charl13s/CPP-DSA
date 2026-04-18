#include <iostream>

#include <cmath>

int main(){
    double radius, volume;

    std::cout<< "Enter the radius of the sphere: ";

    std::cin >> radius;

    //Calculate the volume
    volume = (4.0/3.0)*M_PI*pow(radius,3);

    std::cout <<"The volume of the sphere is "<< volume;

    return 0;
}
