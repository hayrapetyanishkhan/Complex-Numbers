#include <iostream>
#include "complex.hpp"
using namespace math;

int main() 
{
    Complex a;                            // default constructor
    Complex b(3, 4);                      // real=3, imag=4
    Complex c(b);                         // copy constructor
    Complex d(std::move(Complex(5, -6))); // move constructor

    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n";
    std::cout << "c = " << c << "\n";
    std::cout << "d = " << d << "\n\n";

    // Assignment
    Complex e;
    e = b; // copy assignment
    std::cout << "e (copy assigned from b) = " << e << "\n";
    
    e = std::move(d); // move assignment
    std::cout << "e (move assigned from d) = " << e << "\n";
    std::cout << "d after move = " << d << "\n\n";

    // Arithmetic operators
    Complex f(1, 2), g(2, -3);
    std::cout << "f = " << f << ", g = " << g << "\n";
    std::cout << "f + g = " << f + g << "\n";
    std::cout << "f - g = " << f - g << "\n";
    std::cout << "f * g = " << f * g << "\n";
    std::cout << "f / g = " << f / g << "\n\n";

    // Compound assignments
    Complex h(1, 1);
    std::cout << "h = " << h << std::endl;
    h += Complex(2, 3);
    std::cout << "h after += (2+3i) : " << h << "\n";
    h -= Complex(1, 1);
    std::cout << "h after -= (1+1i) : " << h << "\n";
    h *= Complex(0, 1);
    std::cout << "h after *= (0+1i) : " << h << "\n";
    h /= Complex(0, 1);
    std::cout << "h after /= (0+1i) : " << h << "\n\n";

    // Unary minus
    Complex u(3, -4);
    -u;
    std::cout << "Unary - on (3-4i) : " << u << "\n\n";

    // Comparison
    Complex p(2, 2), q(2, 2), r(3, 2);
    std::cout << "p = " << p << ", q = " << q << ", r = " << r << "\n";
    std::cout << std::boolalpha;
    std::cout << "p == q? " << (p == q) << "\n";
    std::cout << "p != r? " << (p != r) << "\n\n";

    // Type conversion
    Complex z(3, 4);
    double mag = static_cast<double>(z);
    std::cout << "Magnitude of " << z << " = " << mag << "\n\n";

    // Friend operators with double
    Complex k(1, 2);
    std::cout << "k = " << k << "\n";
    std::cout << "k + 5 = " << (k + 5) << "\n";
    std::cout << "k - 5 = " << (k - 5) << "\n";
    std::cout << "k * 5 = " << (k * 5) << "\n";
    std::cout << "k / 5 = " << (k / 5) << "\n\n";

    // Getters and setters
    Complex gs;
    gs.setReal(10);
    gs.setImag(-7);
    std::cout << "gs = " << gs << " (real=" << gs.getReal()
              << ", imag=" << gs.getImag() << ")\n\n";

    // Other methods
    Complex w(1, 1);
    std::cout << "w = " << w << "\n";
    std::cout << "Conjugate of w = " << w.conjugate() << "\n";
    std::cout << "Magnitude of w = " << w.magnitude() << "\n";
    std::cout << "Phase of w (radians) = " << w.phase() << "\n";
    std::cout << "Phase of w (degrees) = " << w.phase() * 180 / M_PI << "\n\n";

    // Stream input
    Complex inputTest;
    std::cout << "Enter a complex number (real imag) : ";
    std::cin >> inputTest;
    std::cout << "You entered : " << inputTest << "\n";

    return 0;
}
