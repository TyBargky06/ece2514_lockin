#include <string> 
#pragma once


class Fraction
{
public:  // public interface

    int getNumerator() const {return m_numerator;}     // "accessor" member functions
    int getDenominator() const {return m_denominator; }  // "const" means the member function does not change the object's state

    std::string toString() const; // returns string version of fraction
    double getValue() const;      // returns floating point version of fraction

    // Setter funtions "assign"
    void assign(int numerator2, int denominator2);    // assign one fraction to another
    void assign(const Fraction& fraction2);

    void add(int numerator2, int denominator2);   // add two fractions
    void add(const Fraction& fraction2);

    void divide(int numerator2, int denominator2);
    void divide(const Fraction& fraction2);

private:  // member functions that are not part of the public interface

    int gcd(int a, int b) const;   // greatest common divisor

private:  // data members should always be private

    int m_numerator {1};
    int m_denominator {1};
};