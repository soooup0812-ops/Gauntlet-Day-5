#include "Compressor.hpp"
#include <iostream>

std::string Compressor::compress(const std::string& text) {
    size_t eq1 = text.find('=');
    size_t semicolon = text.find(';');
    size_t eq2 = text.find('=',semicolon);

    std::string compressed = text.substr(eq1 + 1, semicolon - eq1 - 1) + ";" + text.substr(eq2 + 1);

    std::cout << "compress  -> " << compressed << " (" << text.length() << " -> " << compressed.length() << " bytes\n";
    return compressed;
}