#include <joshstd/vector.hpp>
#include <cassert>
#include <iostream>

int main(){
    joshstd::vector<int> v;
    assert(v.size() == 0);
    assert(v.capacity() == 0);
    std::cout << "Build completed successfully" << "\n";
    std::cout << v.empty() << std::endl;
    return 0;
}