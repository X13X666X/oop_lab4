#include "IntNum.h"

IntNumber::IntNumber() : value1(0), value2(0) {}
IntNumber::IntNumber(int v1, int v2) : value1(v1), value2(v2) {}
IntNumber::IntNumber(const IntNumber& other) : value1(other.value1), value2(other.value2) {}

IntNumber::~IntNumber() {}

int IntNumber::getValue1() const { return value1; }
int IntNumber::getValue2() const { return value2; }
void IntNumber::setValue1(int v) { value1 = v; }
void IntNumber::setValue2(int v) { value2 = v; }

IntNumber& IntNumber::operator++() {
    ++value1;
    return *this;
}

IntNumber IntNumber::operator++(int) {
    IntNumber temp = *this;
    value2++;
    return temp;
}

IntNumber& IntNumber::operator--() {
    --value1;
    return *this;
}

IntNumber IntNumber::operator--(int) {
    IntNumber temp = *this;
    value2--;
    return temp;
}

IntNumber::operator std::string() const {
    return "value1: " + std::to_string(value1) + ", value2: " + std::to_string(value2);
}

IntNumber& IntNumber::operator=(const IntNumber& other) {
    if (this != &other) {
        value1 = other.value1;
        value2 = other.value2;
    }
    return *this;
}

IntNumber operator-(const IntNumber& obj) {
    return IntNumber(-obj.value1, -obj.value2);
}

IntNumber operator+(const IntNumber& a, const IntNumber& b) {
    return IntNumber(a.value1 + b.value1, a.value2 + b.value2);
}

std::istream& operator>>(std::istream& in, IntNumber& obj) {
    std::cout << "Enter value1: ";
    in >> obj.value1;
    std::cout << "Enter value2: ";
    in >> obj.value2;
    return in;
}

std::ostream& operator<<(std::ostream& out, const IntNumber& obj) {
    out << "value1 = " << obj.value1 << ", value2 = " << obj.value2;
    return out;
}
