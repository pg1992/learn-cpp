#include <bitset>
#include <cstdint>
#include <iostream>

void example01()
{
    std::bitset<4> x { 0b1100 };

    std::cout << x << '\n';
    std::cout << (x >> 1) << '\n';
    std::cout << (x << 1) << '\n';
}

void example02()
{
    unsigned int x { 0b0100 };
    x = x << 1;  // use operator<< for left shift
    std::cout << std::bitset<4>{ x } << '\n';
}

void example03()
{
    std::bitset<4> x{ 0b0110 };

    std::cout << x << 1 << '\n';    // print value of x (0110), then 1
    std::cout << (x << 1) << '\n';  // print x left shifted by 1 (1100)
}

void example04()
{
    std::bitset<4> b4{ 0b100 };
    std::bitset<8> b8{ 0b100 };

    std::cout << "Initial values:\n";
    std::cout << "Bits: " << b4 << ' ' << b8 << '\n';
    std::cout << "Values: " << b4.to_ulong() << ' ' << b8.to_ulong() << "\n\n";

    b4 = ~b4;
    b8 = ~b8;

    std::cout << "After bitwise NOT:\n";
    std::cout << "Bits: " << b4 << ' ' << b8 << '\n';
    std::cout << "Values: " << b4.to_ulong() << ' ' << b8.to_ulong() << "\n\n";
}

void example05()
{
    std::cout << (std::bitset<4>{ 0b0101 } | std::bitset<4>{ 0b0110 }) << "\n\n";
}

void example06()
{
    std::cout << (std::bitset<4>{ 0b0101 } & std::bitset<4>{ 0b0110 }) << "\n\n";
}

void example07()
{
    std::bitset<4> bits{ 0b0100 };
    bits >>= 1;
    std::cout << bits << "\n\n";
}

void example08()
{
#if 0
    std::uint8_t c { 0b00001111 };

    std::cout << std::bitset<32>(~c) << '\n';        // incorrect: prints 11111111111111111111111111110000
    std::cout << std::bitset<32>(c << 6) << "\n\n";  // incorrect: prints 00000000000000000000001111000000
    [[maybe_unused]] std::uint8_t cneg { ~c };       // error: narrowing conversion from unsigned int to std::uint8_t
    c = ~c;                                          // possible warning: narrowing conversion from unsigned int to std::uint8_t
#else
    std::uint8_t c { 0b00001111 };

    std::cout << std::bitset<32>(static_cast<std::uint8_t>(~c)) << '\n';        // correct: prints 00000000000000000000000011110000
    std::cout << std::bitset<32>(static_cast<std::uint8_t>(c << 6)) << "\n\n";  // correct: prints 00000000000000000000000011000000
    [[maybe_unused]] std::uint8_t cneg { static_cast<std::uint8_t>(~c) };       // compiles
    c = static_cast<std::uint8_t>(~c);                                          // no warning
#endif
}

int main()
{
    example01();
    example02();
    example03();
    example04();
    example05();
    example06();
    example07();
    example08();

    return 0;
}
