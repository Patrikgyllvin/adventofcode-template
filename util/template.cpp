#include <iostream>

#include "lib.hpp"

auto parse(std::ispanstream& input)
{
  return getNumbers<int>(std::string_view{input.span()}, ",");
}

unsigned long long partOne(std::ispanstream&& input)
{
  parse(input);

  return 0;
}

unsigned long long partTwo(std::ispanstream&& input)
{
  parse(input);

  return 0;
}

