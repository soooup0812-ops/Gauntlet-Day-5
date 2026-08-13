#include "Writer.hpp"
#include <iostream>
#include <fstream>

void Writer::write(const std::string& path, const std::string& compressed, unsigned sum) {
    (void)sum; //not used, void for suppress warning

    std::ofstream outfile(path);
    if (outfile.is_open()) {
        outfile << compressed;
        outfile.close();
    }

    std::cout << "write     -> " << path << " (" << compressed.length() << "bytes)\n";
}