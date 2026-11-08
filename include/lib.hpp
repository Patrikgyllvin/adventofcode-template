#pragma once

#include <type_traits>

#include <string>
#include <vector>
#include <sstream>

unsigned long long partOne(std::istringstream&& input);
unsigned long long partTwo(std::istringstream&& input);

template<typename T>
using EnableIf = typename std::enable_if_t<T::value, int>;

template<typename T, EnableIf<std::is_integral<T>> = 0>
std::vector<T> getNumbers(const std::string_view &str, const std::string& delim, char minus = '-', char plus = '+')
{
	std::vector<T> res;

	T value = 0;
	bool gotValue = false, neg = false;

	for(std::size_t i = 0; i != str.length(); ++i)
	{
		char c = str[i];
		if(delim.find(c) != std::string::npos || c == '\n')
		{
			if(gotValue) res.push_back(value);

      value = 0;
			gotValue = false;
			neg = false;

			continue;
		}
		else if(c == '-' || c == minus)
		{
			neg = true;

			continue;
		}
    else if (c == '+' || c == plus)
    {
      continue;
    }

		if(!neg)
			value = value * 10 + c -'0';
		else
			value = value * 10 - (c - '0');

		gotValue = true;
	}

	if(gotValue) res.push_back(value);

	return res;
}

template<typename T, EnableIf<std::is_floating_point<T>> = 0>
std::vector<T> getNumbers(const std::string_view &str, const std::string& delim, char minus = '-', char plus = '+')
{
	static_assert(true, "Not implemented.");
}
