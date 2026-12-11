#include "Point3D.h"
#include <iostream>
#include <sstream>

Point3D::Point3D(double x, double y, double z) : m_x{ x }, m_y{ y }, m_z{ z } {}
Point3D::Point3D() { std::cout << "  [Default constructor invoked]\n"; }

void Point3D::set(double x, double y, double z) { m_x = x; m_y = y; m_z = z; }
void Point3D::setX(double x) { m_x = x; }
void Point3D::setY(double y) { m_y = y; }
void Point3D::setZ(double z) { m_z = z; }
void Point3D::assign(const Point3D& point) { m_x = point.m_x; m_y = point.m_y; m_z = point.m_z; }

double Point3D::getX() const { return m_x; }
double Point3D::getY() const { return m_y; }
double Point3D::getZ() const { return m_z; }

std::string Point3D::toString() const {
    std::ostringstream out;
    out << "(" << m_x << ", " << m_y << ", " << m_z << ")";
    return out.str();
}

void Point3D::scale(double factor) { m_x *= factor; m_y *= factor; m_z *= factor; }
void Point3D::translate(const Point3D& offset) { m_x += offset.m_x; m_y += offset.m_y; m_z += offset.m_z; }
