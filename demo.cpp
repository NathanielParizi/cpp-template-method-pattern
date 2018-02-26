#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    std::cout << Bracketed().sum("[2, 3]") << '\n';
}
