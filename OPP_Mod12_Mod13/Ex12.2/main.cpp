#include <iostream>
#include "Fraction.h"
int main(){
    Fraction a;
    a.assign(5, 6);
    a.add(7, 8);
    a.divide(2, 5);
    std::cout << a.toString() << std::endl;
    return 0;
}