#include <cassert>
#include <iostream>
#include <joshstd/vector.hpp>

int main() {
    joshstd::vector<int> v(5, 1);

    std::cout << "This should be 0: " << v.empty() << std::endl;

    v.reserve(3);
    v.reserve(10);

    std::cout << "Build completed successfully" << "\n";
    return 0;
}