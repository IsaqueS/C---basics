#include <iostream>
#include <cstdint>


int main () {
    std::uint8_t x = 59;
    std::int64_t y = 56413257; // Defining int sizes

    std::cout << x << std::endl; // print the equivalent character code

    float z = 64.5; // 32 bits
    double w = 987.64532; // 64 bits

    bool boolean = true;

    char character = '#';

    std::cout << character << std::endl;

    return 0;
}