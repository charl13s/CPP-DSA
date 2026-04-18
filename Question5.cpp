#include <iostream>

int main() {
    double x = 0, y = 20;

    do {
        y = y-4;
        x = x + (2/y);

    } while (y >= 6 );

    std::cout << "The value of x is " << x << std::endl;

    return 0;

    
}