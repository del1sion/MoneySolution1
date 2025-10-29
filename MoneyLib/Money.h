#pragma once
#include <iostream>
#include <sstream>
#include <iomanip>

class Money {
private:
    long hryvnia;
    unsigned char kopiyky;

    void Normalize();

public:
    Money();
    Money(long h, unsigned char k);
    Money(const Money& other);

    std::string toString() const;

    Money operator+(const Money& m) const;
    Money operator-(const Money& m) const;
    double operator/(const Money& m) const;
    Money operator/(double d) const;
    Money operator*(double d) const;

    bool operator==(const Money& m) const;
    bool operator!=(const Money& m) const;
    bool operator<(const Money& m) const;
    bool operator>(const Money& m) const;
    bool operator<=(const Money& m) const;
    bool operator>=(const Money& m) const;
};
