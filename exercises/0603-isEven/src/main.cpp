#include <iostream>

constexpr void isEven(int n)
{
    if (n % 2 == 0)
        std::cout << n << " is even\n";
    else
        std::cout << n << " is odd\n";
}

constexpr int getValue()
{
    std::cout << "Enter an integer: ";
    int x{};
    std::cin >> x;

    return x;
}

int main()
{
    int x{ getValue() };

    isEven(x);

    return 0;
}
