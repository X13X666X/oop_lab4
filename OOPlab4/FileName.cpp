#include "IntNum.h"
#include <iostream>
#include <vector>

int main() {
    IntNumber a; 
    IntNumber b(5, 10);   
    IntNumber c = b; 

    std::cin >> a;
    std::cout << "Object a: " << a << std::endl;
    std::cout << "Object b: " << b << std::endl;
    std::cout << "Object c: " << c << std::endl;

    ++a; // префіксний інкремент value1
    b++; // постфіксний інкремент value2
    --c; // префіксний декремент value1
    c--; // постфіксний декремент value2

    std::cout << "\nAfter increments/decrements:" << std::endl;
    std::cout << "a: " << a << std::endl;
    std::cout << "b: " << b << std::endl;
    std::cout << "c: " << c << std::endl;

    IntNumber d = -a;
    IntNumber e = a + b;
    std::cout << "\nUnary minus d: " << d << std::endl;
    std::cout << "Addition e: " << e << std::endl;

    std::string str = static_cast<std::string>(e);
    std::cout << "\nString representation of e: " << str << std::endl;

    std::vector<IntNumber> arr(3);
    for (auto& obj : arr) {
        std::cin >> obj;
    }
    std::cout << "\nArray of objects:" << std::endl;
    for (const auto& obj : arr) {
        std::cout << obj << std::endl;
    }

    return 0;
}
