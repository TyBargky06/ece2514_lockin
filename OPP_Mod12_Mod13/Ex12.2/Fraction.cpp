#include "Fraction.h"
#include <string> 

    //My setter function
    void Fraction::assign(int numerator2, int denominator2){
        this->m_numerator = numerator2; 
        this->m_denominator = denominator2; 
     
        
    }
    //My setter function
    void Fraction::assign(const Fraction& fraction2){
        this->m_numerator = fraction2.m_numerator; 
        this->m_denominator = fraction2.m_denominator; 
        
    }

    void Fraction::add(int numerator2, int denominator2){
        this->m_numerator = (this->m_numerator * denominator2) + (this->m_denominator * numerator2);
        this->m_denominator = this->m_denominator * denominator2; 
        int common = gcd(m_numerator, m_denominator); 
        this->m_numerator = this->m_numerator / common; 
         this->m_denominator = this->m_denominator / common; 
    }

    void Fraction::add(const Fraction& fraction2){ // Add fraction2 to this fraction object
        this->m_numerator = this->m_numerator * fraction2.m_denominator + this->m_denominator * fraction2.m_numerator;
        this->m_denominator = this->m_denominator * fraction2.m_denominator; 
        int common = gcd(m_numerator, m_denominator); 
        this->m_numerator = this->m_numerator / common; 
        this->m_denominator = this->m_denominator / common; 
     }

    int Fraction::gcd(int a, int b) const{
        int greatest = 1; 
        int divisor = 1; 
        while((divisor <= a) && (divisor <= b)){
            if(((a % divisor == 0) && (b % divisor == 0))){
                greatest = divisor; 
            }
            divisor++; 
        }
        return greatest;
     }

    void Fraction:: divide(int numerator2, int denominator2){
        this->m_numerator = (this->m_numerator * denominator2); //* (this->m_denominator * numerator2);
        this->m_denominator = this->m_denominator * numerator2; 
        int common = gcd(m_numerator, m_denominator); 
        this->m_numerator = this->m_numerator / common; 
        this->m_denominator = this->m_denominator / common; 

    }

    void Fraction:: divide(const Fraction& fraction2){
        this->m_numerator = this->m_numerator * fraction2.m_denominator;
        this->m_denominator = this->m_denominator * fraction2.m_numerator; 
        int common = gcd(m_numerator, m_denominator); 
        this->m_numerator = this->m_numerator / common; 
        this->m_denominator = this->m_denominator / common;

    }

   std::string Fraction::toString() const{
    return std::to_string(m_numerator) + "/" + std::to_string(m_denominator);
}
    double Fraction::getValue() const{
    return static_cast<double>(m_numerator) / m_denominator;
}
