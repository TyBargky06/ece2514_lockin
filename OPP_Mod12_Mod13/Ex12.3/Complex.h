#pragma once
#include <string>


class Complex
{

public:

    // constructors
    Complex();
    Complex(double real, double imag);
    Complex(const Complex& number);

    // accessor function {getter functions}
    double getReal() const {return m_real;}
    double getImag() const{return m_imag;}
    std::string toString() const;

    // mutator function {setter functions}
    void setReal(double real){m_real = real;}
    void setImag(double imag){m_imag = imag;}

    void add(const Complex& number2);
    void add(const double real, const double imag);

    void multiply(const Complex& number2);
    void multiply(const double real, const double imag);

private:

    double m_real = 0;
    double m_imag = 0;

};