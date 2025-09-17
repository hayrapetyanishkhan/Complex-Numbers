#include "complex.hpp"

math::Complex::Complex() {}

math::Complex::Complex(double real, double imag) : m_real{real}, m_imag{imag} {}

math::Complex::Complex(const Complex& other) 
{
    m_real = other.m_real;
    m_imag = other.m_imag;
}

math::Complex::Complex(Complex&& other) 
{
    m_real = other.m_real;
    m_imag = other.m_imag;
    other.m_real = 0;
    other.m_imag = 0;
}

math::Complex::~Complex() {}

math::Complex& math::Complex::operator=(const Complex& other) 
{
    if(this == &other) {
        return *this;
    }
    m_real = other.m_real;
    m_imag = other.m_imag;
    return *this;
}

math::Complex& math::Complex::operator=(Complex&& other) 
{
    if(this == &other) {
        return *this;
    }
    m_real = other.m_real;
    m_imag = other.m_imag;
    other.m_real = 0;
    other.m_imag = 0;
    return *this;
}

math::Complex math::Complex::operator+(const Complex& other) const 
{
    return Complex(m_real + other.m_real, m_imag + other.m_imag);
} 

math::Complex math::Complex::operator-(const Complex& other) const 
{
    return Complex(m_real - other.m_real, m_imag - other.m_imag);
}

math::Complex math::Complex::operator*(const Complex& other) const 
{
    return Complex((m_real * other.m_real - m_imag * other.m_imag), (m_real * other.m_imag + m_imag * other.m_real));
}

math::Complex math::Complex::operator/(const Complex& other) const 
{
    if(other.m_real == 0 && other.m_imag == 0){
        throw std::runtime_error("Can't divide by zero\n");
    }
    double tmp = (other.m_real * other.m_real) + (other.m_imag * other.m_imag);
    return Complex((m_real * other.m_real + m_imag * other.m_imag) / tmp, (m_imag * other.m_real - m_real * other.m_imag) / tmp);
}

math::Complex& math::Complex::operator+=(const Complex& rhs)
{
    return *this = *this + rhs;
}

math::Complex& math::Complex::operator-=(const Complex& rhs)
{
    return *this = *this - rhs;
}

math::Complex& math::Complex::operator*=(const Complex& rhs)
{
    return *this = *this * rhs;
}

math::Complex& math::Complex::operator/=(const Complex& rhs)
{
    return *this = *this / rhs;
}

bool math::Complex::operator==(const Complex& rhs) const
{
    if(m_real == rhs.m_real && m_imag == rhs.m_imag) {
        return true;
    }
    return false;
}

bool math::Complex::operator!=(const Complex& rhs) const
{
    return !(*this == rhs);
}

math::Complex& math::Complex::operator-()
{
    m_real *= -1;
    m_imag *= -1;
    return *this;
}

math::Complex::operator double()
{
    return magnitude();
}

math::Complex math::operator+(const Complex& src, double value)
{
    return Complex(src.m_real + value, src.m_imag);
}

math::Complex math::operator-(const Complex& src, double value)
{
    return Complex(src.m_real - value, src.m_imag);
}

math::Complex math::operator*(const Complex& src, double value) 
{
    return Complex(src.m_real * value, src.m_imag * value);
}

math::Complex math::operator/(const Complex& src, double value) 
{
    if (value == 0) {
        throw std::runtime_error("Can't divide by zero\n");
    }
    return Complex(src.m_real / value, src.m_imag / value);
}

std::istream& math::operator>>(std::istream& is, Complex& src) 
{
    is >> src.m_real >> src.m_imag;
    return is;
}

std::ostream& math::operator<<(std::ostream& os,const Complex& src) 
{
    os << src.m_real << ((src.m_imag >= 0) ? "+" : "" ) << src.m_imag << "i";
    return os;
}

double math::Complex::getReal() const 
{
    return m_real;
}

double math::Complex::getImag() const 
{
    return m_imag;
}

void math::Complex::setReal(double real) 
{
    m_real = real;
}

void math::Complex::setImag(double imag) 
{
    m_imag = imag;
}

double math::Complex::magnitude() const 
{
    return sqrt(m_real * m_real + m_imag * m_imag);
}

double math::Complex::phase() const
{
    return atan2(m_imag, m_real);
}

math::Complex math::Complex::conjugate() const 
{
    return Complex(m_real, -m_imag);
}