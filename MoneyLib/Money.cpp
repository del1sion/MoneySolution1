#include "Money.h"
#include <stdexcept>
#include <cmath>

Money::Money() : hryvnia(0), kopiyky(0) {}

Money::Money(long h, unsigned char k) : hryvnia(h), kopiyky(k) {
    Normalize();
}

Money::Money(const Money& other) : hryvnia(other.hryvnia), kopiyky(other.kopiyky) {}

void Money::Normalize() {
    if (kopiyky >= 100) {
        hryvnia += kopiyky / 100;
        kopiyky %= 100;
    }
    if (kopiyky < 0) {
        long borrow = (abs(kopiyky) + 99) / 100;
        hryvnia -= borrow;
        kopiyky += borrow * 100;
    }
}

std::string Money::toString() const {
    std::ostringstream ss;
    ss << hryvnia << "," << std::setw(2) << std::setfill('0') << static_cast<int>(kopiyky);
    return ss.str();
}

Money Money::operator+(const Money& m) const {
    return Money(hryvnia + m.hryvnia, kopiyky + m.kopiyky);
}

Money Money::operator-(const Money& m) const {
    long total1 = hryvnia * 100 + kopiyky;
    long total2 = m.hryvnia * 100 + m.kopiyky;
    long diff = total1 - total2;
    return Money(diff / 100, diff % 100);
}

double Money::operator/(const Money& m) const {
    long total1 = hryvnia * 100 + kopiyky;
    long total2 = m.hryvnia * 100 + m.kopiyky;
    if (total2 == 0) throw std::runtime_error("Помилка: ділення на нуль!");
    return static_cast<double>(total1) / total2;
}

Money Money::operator/(double d) const {
    if (d == 0) throw std::runtime_error("Помилка: ділення на нуль!");
    long total = hryvnia * 100 + kopiyky;
    total = static_cast<long>(total / d);
    return Money(total / 100, total % 100);
}

Money Money::operator*(double d) const {
    long total = hryvnia * 100 + kopiyky;
    total = static_cast<long>(total * d);
    return Money(total / 100, total % 100);
}

bool Money::operator==(const Money& m) const {
    return (hryvnia == m.hryvnia && kopiyky == m.kopiyky);
}

bool Money::operator!=(const Money& m) const {
    return !(*this == m);
}

bool Money::operator<(const Money& m) const {
    return (hryvnia * 100 + kopiyky) < (m.hryvnia * 100 + m.kopiyky);
}

bool Money::operator>(const Money& m) const {
    return m < *this;
}

bool Money::operator<=(const Money& m) const {
    return !(*this > m);
}

bool Money::operator>=(const Money& m) const {
    return !(*this < m);
}
