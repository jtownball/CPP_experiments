
#include "complex.h"

/// @brief Constructor for complex types
/// @param real real part
/// @param imag imaginary part
complex::complex(double real, double imag)
{
    this->setComplex(real, imag);
}

void complex::setComplex(const double& real, const double& imag)
{
    this->imaginaryPart = imag;
    this->realPart = real;
    return;
}

void complex::getComplex(double& real, double& imag) const
{
    real = this->realPart;
    imag = this->realPart;
}

ostream& operator<<(ostream& osObject, const complex& complex)
{
    osObject << "(";
    osObject << complex.realPart;
    osObject << ", ";
    osObject << complex.imaginaryPart;
    osObject << ")";

    return osObject;
}

istream& operator>>(istream& isObject, complex& complex)
{
    char ch;

    isObject >> ch;
    isObject >> complex.realPart;
    isObject >> ch;
    isObject >> complex.imaginaryPart;
    isObject >> ch;

    return isObject;
}

bool complex::operator==(const complex& otherComplex) const
{
    bool realp = (this->realPart == otherComplex.realPart);
    bool imagp = (this->imaginaryPart == otherComplex.imaginaryPart);
    return (realp && imagp);
}