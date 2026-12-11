#include <iostream>
#include "Complex.h"


int main(){
    Complex a(3, 2);
    Complex b(1, 4);
    a.add(b);
    std::cout << "(3 + 2i) + (1 + 4i) = " << a.toString() << std::endl;
    Complex c(3, 2);
    c.multiply(b);
    std::cout << "(3 + 2i) * (1 + 4i) = " << c.toString() << std::endl;
    return 0;
}