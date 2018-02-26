#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    assert(Csv().sum("2,3") == 5 && Bracketed().sum("[]") == 0);
    try { Csv().sum("1,"); assert(false); } catch (const std::invalid_argument&) {}
}
