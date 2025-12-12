#include <iostream>
#include "Rational.h"

int main()
{
    Rational<> r1(1, 2);      // 1/2
    Rational<> r2(3, 4);      // 3/4

    Rational<> sum = r1 + r2;
    Rational<> diff = r1 - r2;
    Rational<> prod = r1 * r2;
    Rational<> quot = r1 / r2;

    std::cout << "r1   = " << r1.numerator() << "/" << r1.denominator() << "\n";
    std::cout << "r2   = " << r2.numerator() << "/" << r2.denominator() << "\n";
    std::cout << "sum  = " << sum.numerator() << "/" << sum.denominator() << "\n";
    std::cout << "diff = " << diff.numerator() << "/" << diff.denominator() << "\n";
    std::cout << "prod = " << prod.numerator() << "/" << prod.denominator() << "\n";
    std::cout << "quot = " << quot.numerator() << "/" << quot.denominator() << "\n";

    return 0;
}
