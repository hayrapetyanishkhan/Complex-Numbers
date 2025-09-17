#ifndef COMPLEX_HPP
#define COMPLEX_HPP

#include <iostream>
#include <cmath>

namespace math {
    class Complex {
        private:
            double m_real{};
            double m_imag{};
        public:
        //Constructors
            Complex();
            Complex(double real, double imag);
            Complex(const Complex& other);
            Complex(Complex&& other);

        //Destructor    
            ~Complex();

        //Assignments
            Complex& operator=(const Complex& other);
            Complex& operator=(Complex&& other);
            Complex& operator+=(const Complex& rhs);
            Complex& operator-=(const Complex& rhs);
            Complex& operator*=(const Complex& rhs);
            Complex& operator/=(const Complex& rhs);

        //Arithmetic
            Complex operator+(const Complex& other) const;
            Complex operator-(const Complex& other) const;
            Complex operator*(const Complex& other) const;
            Complex operator/(const Complex& other) const;

        //Boolean
            bool operator==(const Complex& rhs) const;
            bool operator!=(const Complex& rhs) const;

        //Unary
            Complex& operator-();

        //Type conversion
            explicit operator double();

        //Stream
            friend std::istream& operator>>(std::istream& is, Complex& src);
            friend std::ostream& operator<<(std::ostream& is, const Complex& src);

        //Arithmetic
            friend Complex operator+(const Complex& src, double value);
            friend Complex operator-(const Complex& src, double value);
            friend Complex operator*(const Complex& src, double value);
            friend Complex operator/(const Complex& src, double value);

        //Getters and Setters
            double getReal()const;
            double getImag()const;
            void setReal(double real);
            void setImag(double imag);

        //Other
            Complex conjugate() const;
            double magnitude() const;
            double phase() const;
    };
}

#endif // COMPLEX_HPP