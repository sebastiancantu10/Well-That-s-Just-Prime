#include <iostream>

#include "src/prime.hpp"


int main() {
 Factorizer test;
    int number;
    std::cout << "Enter a number to factor: " << std::endl;
    std::cin >> number;

    std::vector<int> factors = test.prime_factorize(number);

    std::cout << "Print factors are: " << std::endl;

    if (factors.empty()) {
        std::cout << "[]" << std::endl;
    } else {
        std::cout << "[ ";
        for (int value : factors) {
            std::cout << value << " ";
        }
        std::cout << "]" << std::endl;
    }
    std::cout << std::endl;
    return 0;
}
