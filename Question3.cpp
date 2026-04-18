#include <iostream>

double calculatePerimeter(double side){
    return 4*side;
}

double calculateArea(double side){
    return side*side;
}

int main(){
    
    double side, perimeter, area;

    std::cout << "Enter the length of the side of the square: ";
    std::cin >> side;

    perimeter = calculatePerimeter(side);

    area = calculateArea(side);

    std::cout << "The perimeter of the square is " << perimeter << std::endl;
    std::cout << "The area of the square is " << area;

    return 0;
}