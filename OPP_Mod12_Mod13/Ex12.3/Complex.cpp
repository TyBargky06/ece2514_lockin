#include "Complex.h"
#include <sstream>
Complex::Complex() {}

Complex::Complex(double real, double imag)
: m_real {real},m_imag {imag} {}

Complex::Complex(const Complex& number)
: m_real{number.m_real}, m_imag{number.m_imag} {}

void Complex::add(const Complex& number2){
    this->m_real = this->m_real + number2.m_real; 
    this->m_imag = this->m_imag + number2.m_imag; 
}
void Complex::add(const double real, const double imag){
    this->m_real = this->m_real + real; 
    this->m_imag = this->m_imag + imag; 
}

void Complex::multiply(const Complex& number2){
    double temp = this->m_real * number2.m_real - this->m_imag * number2.m_imag; 
    this->m_imag = this->m_real * number2.m_imag + this->m_imag * number2.m_real; 
    this->m_real = temp; 
}
void Complex::multiply(const double real, const double imag){
     double temp = this->m_real * real - this->m_imag * imag; 
    this->m_imag = this->m_real * imag + this->m_imag * real; 
    this->m_real = temp; 
}

std::string Complex::toString() const{
    std::ostringstream out;
    if(m_imag < 0){
        out << m_real << " - " << -m_imag << "i";
    }else{
        out << m_real << " + " << m_imag << "i";
    }
    return out.str();
}