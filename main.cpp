#include <iostream>
#include <typeinfo>
#include <cstddef>

class X
{};

class LivingThing
{};

int main()
{
    std::cout << "typeid(int):          " << typeid(int).name() << '\n';
    std::cout << "typeid(double):       " << typeid(double).name() << '\n';
    std::cout << "typeid(char):         " << typeid(char).name() << '\n';
    std::cout << "typeid(unsigned int): " << typeid(unsigned int).name() << '\n';
    std::cout << "typeid(uint32_t):     " << typeid(uint32_t).name() << '\n';
    std::cout << "typeid(uint64_t):     " << typeid(uint64_t).name() << '\n';
    std::cout << "typeid(int*):         " << typeid(int*).name() << '\n';
    std::cout << "typeid(X):            " << typeid(X).name() << '\n';
    X x;
    std::cout << "typeid(X()):          " << typeid(x).name() << '\n';
    std::cout << "typeid(LivingThing):  " << typeid(LivingThing).name() << '\n';
    
    std::cout << "typeid(LivingThing*): " << typeid(LivingThing*).name() << '\n';
    std::cout << "typeid(LivingThing&): " << typeid(LivingThing&).name() << '\n';
    return 0;
}
