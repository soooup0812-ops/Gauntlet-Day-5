#include "Checksum.hpp"
#include <iostream>

unsigned Checksum::of(const std::string& compressed) {
    unsigned sum = 0;
    for (char c : compressed) {
        sum += static_cast<unsigned>(c); //convert to ASCII value first
    }
    
    std::cout << "checksum  -> 0x" << std::hex << std::uppercase << sum << std::dec << '\n';
    //change to hex print + capital letter then back to decimal
    return sum;
}