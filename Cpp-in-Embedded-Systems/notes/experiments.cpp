
// #include <iostream>
#include <stdio.h>
#include <array>

constexpr int N = 20;
std::array<int, N> buffer{};

int main()
{
    for(const auto& element : buffer)
    {
        printf("%d", element);
    }
    return 0;
}
