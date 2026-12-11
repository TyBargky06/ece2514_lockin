#include <string>
#include <iostream>
class Fraction
{
private:  // Define the data stored for a fraction - >attributes 
    int m_numerator{ 1 }; // Java: private int numerator = 1; 
    int m_denominator{ 1 };

public:  // Define the operations on a fraction
    void add(const Fraction& fraction2) // Add fraction2 to this fraction object
    {
      
         this->m_numerator = this->m_numerator * fraction2.m_denominator + this->m_denominator * fraction2.m_numerator;
        this->m_denominator = this->m_denominator * fraction2.m_denominator; 
     
        
    }

    std::string toString() const // Create a string for this fraction object
    {
        // function statements
    }
};

int main()
{
    //Example A
    // Fraction frac1(1, 2);
    // Fraction frac2(2, 3);
    // frac1.add(frac2);
    // std::cout << "frac1 = " << frac1.toString() << '\n';

    /**
     *  Fraction f;           // f is 1/1 automatically
        f.getNumerator();     // returns 1
        f.getDenominator();   // returns 1
     * 
     * 
     */
}