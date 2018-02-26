#pragma once

#include <string>
#include <sstream>
#include <stdexcept>

namespace example {

class Importer {
protected:
    virtual std::string fields(const std::string& input) const = 0;
public:
    virtual ~Importer() = default;
    long long sum(const std::string& input) const {
        std::istringstream in(fields(input));
        long long total = 0;
        in >> std::ws;
        if (in.eof()) return total;
        for (;;) {
            int value;
            if (!(in >> value)) throw std::invalid_argument("Expected integer");
            total += value;
            in >> std::ws;
            if (in.eof()) return total;
            if (in.get() != ',') throw std::invalid_argument("Expected comma");
        }
    }
};
struct Csv : Importer {
    std::string fields(const std::string& s) const override { return s; }
};
struct Bracketed : Importer {
    std::string fields(const std::string& s) const override {
        if (s.size() < 2 || s.front() != '[' || s.back() != ']') throw std::invalid_argument("Expected brackets");
        return s.substr(1, s.size() - 2);
    }
};

} // namespace example
