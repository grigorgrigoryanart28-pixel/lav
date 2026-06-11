#include <iostream>
#include "headers/header.hpp"

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <source-file>" << std::endl;
        return 1;
    }

    CPU cpu;
    if (!cpu.run(argv[1])) {
        std::cerr << "Interpreter execution failed." << std::endl;
        return 2;
    }

    return 0;
}