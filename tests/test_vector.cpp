#include <cassert>
#include <iostream>
#include <joshstd/vector.hpp>

int main() {
    joshstd::vector<int> v(5, 1);

    std::cout << "This should be 0: " << v.empty() << std::endl;

    v.reserve(3); // does nothing
    v.reserve(10);

    std::cout << "Build completed successfully" << "\n";

    v.push_back(5);
    std::cout << "The vector's size is now: " << v.size() << "\n";
    std::cout << "The vector's capacity is now: " << v.capacity() << "\n";

    return 0;
}