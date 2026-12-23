#include <iostream>
#include <string>
#include <utility>
#include "move.hpp"
#include "struct.hpp"
//test 
int main() {
    std::cout << "1. copy a named object\n";
    Tracker a("a"); //l value, string literal
    Tracker b = a;

    std::cout << "\n2. std::move a named object\n";
    Tracker c = std::move(a); //assignment
    std::cout << "  a.name is now: '" << a.name << "'\n";

    std::cout << "\n3. plain wrapper, rvalue in\n";
    wrap_plain(Tracker("temp1"));

    std::cout << "\n4. forward wrapper, lvalue in\n";
    Tracker d("d");
    wrap_forward(d);

    std::cout << "\n5. forward wrapper, rvalue in\n";
    wrap_forward(Tracker("temp2"));

    std::cout << "\n6. move wrapper, lvalue in\n";
    Tracker e("e");
    wrap_move(e);
    std::cout << "  e.name is now: '" << e.name << "'\n";
}