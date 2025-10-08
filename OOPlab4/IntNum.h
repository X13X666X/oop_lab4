#pragma once
#include <iostream>
#include <string>

class IntNumber {
private:
    int value1;
    int value2;

public:
    IntNumber();
    IntNumber(int v1, int v2);
    IntNumber(const IntNumber& other);

    ~IntNumber();

    int getValue1() const;
    int getValue2() const;
    void setValue1(int v);
    void setValue2(int v);

    IntNumber& operator++();
    IntNumber operator++(int);
    IntNumber& operator--();
    IntNumber operator--(int);

    operator std::string() const;

    IntNumber& operator=(const IntNumber& other);

    friend IntNumber operator-(const IntNumber& obj); 
    friend IntNumber operator+(const IntNumber& a, const IntNumber& b);
    friend std::istream& operator>>(std::istream& in, IntNumber& obj);
    friend std::ostream& operator<<(std::ostream& out, const IntNumber& obj);
};
