#include <iostream>

int main () {

    bool x = true;
    bool y = false;

    bool or_keyword = x or y;

    if (x) {
        std::cout << "True!" << std::endl;
    } else {
        std::cout << "False..." << std::endl;
    }

    // One line conditions
    int z = x and y ? 10 : -20; // 10 if TRUE, -20 if FALSE

    std::cout << z << std::endl;

    std::cout << or_keyword << std::endl;

    return 0;
}