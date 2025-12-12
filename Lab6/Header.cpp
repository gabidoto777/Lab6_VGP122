#pragma once
#include <stdexcept>

// Template class: T is usually an integer type (int, long long, etc.)
template<typename T = int>
class Rational
{
public:
    Rational(T num = 0, T den = 1)
        : num_(num), den_(den)
    {
        if (den_ == 0) {
            throw std::invalid_argument("Denominator cannot be zero.");
        }

        normalize();
    }

    T numerator()  const { return num_; }
    T denominator() const { return den_; }

    // a/b + c/d = (ad + bc) / bd
    Rational operator+(const Rational& rhs) const
    {
        return Rational(
            num_ * rhs.den_ + rhs.num_ * den_,
            den_ * rhs.den_
        );
    }

    // a/b - c/d = (ad - bc) / bd
    Rational operator-(const Rational& rhs) const
    {
        return Rational(
            num_ * rhs.den_ - rhs.num_ * den_,
            den_ * rhs.den_
        );
    }

    Rational operator*(const Rational& rhs) const
    {
        return Rational(
            num_ * rhs.num_,
            den_ * rhs.den_
        );
    }

    Rational operator/(const Rational& rhs) const
    {
        if (rhs.num_ == 0) {
            throw std::invalid_argument("Division by zero rational");
        }

        return Rational(
            num_ * rhs.den_,
            den_ * rhs.num_
        );
    }

    bool operator==(const Rational& rhs) const
    {
        return num_ == rhs.num_ && den_ == rhs.den_;
    }

    bool operator!=(const Rational& rhs) const
    {
        return !(*this == rhs);
    }

    bool operator<(const Rational& rhs) const
    {
        // a/b < c/d  <=>  a*d < c*b
        return num_ * rhs.den_ < rhs.num_ * den_;
    }

    bool operator>(const Rational& rhs) const
    {
        return rhs < *this;
    }

    bool operator<=(const Rational& rhs) const
    {
        return !(*this > rhs);
    }

    bool operator>=(const Rational& rhs) const
    {
        return !(*this < rhs);
    }

private:
    T num_;
    T den_;

    static T gcd(T a, T b)
    {
        if (a < 0) a = -a;
        if (b < 0) b = -b;

        while (b != 0) {
            T t = b;
            b = a % b;
            a = t;
        }

        return (a == 0 ? 1 : a);
    }

    void normalize()
    {
        if (den_ < 0) {
            num_ = -num_;
            den_ = -den_;
        }

        T g = gcd(num_, den_);
        num_ /= g;
        den_ /= g;
    }
};

