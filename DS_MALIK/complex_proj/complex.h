// complex type defintion

#ifndef H_complex
#define _complex

#include <iostream>
using namespace std;

class complex
{
    friend ostream& operator<<(ostream&, const complex&);
    friend istream& operator>>(istream&, complex&);

public:
    // constructor
    complex(double real = 0, double imag = 0);

    // set function for real and complex part
    void setComplex(const double& real, const double& imag);

    // get function for real and complex parts (by reference)
    void getComplex(double& real, double& imag) const;

    // addition operator
    // complex operator+(const complex& otherComplex) const;

    // multiplication operator
    // complex operator*(const complex& otherComplex) const;

    // equality operator
    bool operator==(const complex& otherComplex) const;

private:
    double realPart;
    double imaginaryPart;
}; 

#endif