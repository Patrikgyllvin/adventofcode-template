#include <iostream>

#include <fstream>
#include <spanstream>

#include "lib.hpp"

int main(int argc, char** argv)
{
    std::ios::sync_with_stdio(false);

    std::ifstream file{argv[1], std::ios::binary | std::ios::ate};

    if(!file)
    {
        return 1;
    }

    std::string buffer(static_cast<std::size_t>(file.tellg()), '\0');

    file.seekg(0);
    file.read(buffer.data(), static_cast<std::streamsize>(buffer.size()));

    std::cout << partOne(std::ispanstream{std::span{buffer}}) << '\n';
    std::cout << partTwo(std::ispanstream{std::span{buffer}}) << '\n';

    return 0;
}

