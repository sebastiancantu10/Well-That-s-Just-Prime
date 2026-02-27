#include "prime.hpp"

#include <string>
#include <vector>

std::vector<int> Factorizer::prime_factorize(int number) {
    std::vector<int> factors;

    if (number <= 1) {
        return factors;
    }

    int divisor = 2;
    while (number > 1) {
        while (number % divisor == 0) {
            factors.push_back(divisor);
            number /= divisor;
        }
        divisor ++;
    }
    return factors;
}
