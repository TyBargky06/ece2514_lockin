#include <iostream>
#include "Point3D.h"

int main() {
    std::cout << "Creating p1 with the argument constructor\n";
    Point3D p1{ 1.0, 2.0, 3.0 };
    std::cout << "p1 = " << p1.toString() << '\n';

    std::cout << "Creating p2 with the default constructor\n";
    Point3D p2;
    std::cout << "p2 = " << p2.toString() << '\n';

    p2.setX(4.0);
    std::cout << "p2 after setX(4) = " << p2.toString() << '\n';
    p2.setY(-5.0);
    std::cout << "p2 after setY(-5) = " << p2.toString() << '\n';
    p2.setZ(6.5);
    std::cout << "p2 after setZ(6.5) = " << p2.toString() << '\n';
    std::cout << "p2.getX() = " << p2.getX() << ", getY() = " << p2.getY() << ", getZ() = " << p2.getZ() << '\n';

    p1.scale(2.0);
    std::cout << "p1 after scale(2) = " << p1.toString() << '\n';

    p1.translate(p2);
    std::cout << "p1 after translate(p2) = " << p1.toString() << '\n';

    p2.set(-1.5, 0.0, 10.0);
    std::cout << "p2 after set(-1.5, 0, 10) = " << p2.toString() << '\n';

    std::cout << "Creating p3 with the default constructor\n";
    Point3D p3{};
    std::cout << "p3 = " << p3.toString() << '\n';
    p3.assign(p1);
    std::cout << "p3 after assign(p1) = " << p3.toString() << '\n';
    return 0;
}
