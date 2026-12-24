/*!
 * \file    src/main.cpp
 * \brief   Using bitmaks to set, reset, and flip bits.
 * \author  Pedro Guilherme Siqueira Moreira <pedro.guilherme@espectro.eng.br>
 */
#include <bitset>
#include <cstdint>
#include <ios>
#include <iostream>

#if __cplusplus == 199711L
[[maybe_unused]] constexpr std::uint8_t mask0{ 0x01 };  // hex for 0000 0001
[[maybe_unused]] constexpr std::uint8_t mask1{ 0x02 };  // hex for 0000 0010
[[maybe_unused]] constexpr std::uint8_t mask2{ 0x04 };  // hex for 0000 0100
[[maybe_unused]] constexpr std::uint8_t mask3{ 0x08 };  // hex for 0000 1000
[[maybe_unused]] constexpr std::uint8_t mask4{ 0x10 };  // hex for 0001 0000
[[maybe_unused]] constexpr std::uint8_t mask5{ 0x20 };  // hex for 0010 0000
[[maybe_unused]] constexpr std::uint8_t mask6{ 0x40 };  // hex for 0100 0000
[[maybe_unused]] constexpr std::uint8_t mask7{ 0x80 };  // hex for 1000 0000
#elif __cplusplus == 201103L
[[maybe_unused]] constexpr std::uint8_t mask0{ 0b0000'0001 };  // represents bit 0
[[maybe_unused]] constexpr std::uint8_t mask1{ 0b0000'0010 };  // represents bit 1
[[maybe_unused]] constexpr std::uint8_t mask2{ 0b0000'0100 };  // represents bit 2
[[maybe_unused]] constexpr std::uint8_t mask3{ 0b0000'1000 };  // represents bit 3
[[maybe_unused]] constexpr std::uint8_t mask4{ 0b0001'0000 };  // represents bit 4
[[maybe_unused]] constexpr std::uint8_t mask5{ 0b0010'0000 };  // represents bit 5
[[maybe_unused]] constexpr std::uint8_t mask6{ 0b0100'0000 };  // represents bit 6
[[maybe_unused]] constexpr std::uint8_t mask7{ 0b1000'0000 };  // represents bit 7
#elif __cplusplus == 202302L
[[maybe_unused]] constexpr std::uint8_t mask0{ 1 << 0 };  // represents bit 0
[[maybe_unused]] constexpr std::uint8_t mask1{ 1 << 1 };  // represents bit 1
[[maybe_unused]] constexpr std::uint8_t mask2{ 1 << 2 };  // represents bit 2
[[maybe_unused]] constexpr std::uint8_t mask3{ 1 << 3 };  // represents bit 3
[[maybe_unused]] constexpr std::uint8_t mask4{ 1 << 4 };  // represents bit 4
[[maybe_unused]] constexpr std::uint8_t mask5{ 1 << 5 };  // represents bit 5
[[maybe_unused]] constexpr std::uint8_t mask6{ 1 << 6 };  // represents bit 6
[[maybe_unused]] constexpr std::uint8_t mask7{ 1 << 7 };  // represents bit 7
#endif

/*!
 * \brief   Example of testing flag bits with bitmasks.
 */
void example01()
{
    std::cout << __FUNCTION__ << "==================================================\n";
    std::uint8_t flags{ 0b0000'0101 };  // 8 bits in size means room for 8 flags

    std::cout << "bit 0 is " << (static_cast<bool>(flags & mask0) ? "on\n" : "off\n");
    std::cout << "bit 1 is " << (static_cast<bool>(flags & mask1) ? "on\n" : "off\n");
}

/*!
 *  \brief   Example of setting flag bits with bitmasks.
 */
void example02()
{
    std::cout << __FUNCTION__ << "==================================================\n";
    std::uint8_t flags{ 0b0000'0101 };  // 8 bits in size means room for 8 flags

    std::cout << "bit 1 is " << (static_cast<bool>(flags & mask1) ? "on\n" : "off\n");

    flags |= mask1;  // turn on bit 1

    std::cout << "bit 1 is " << (static_cast<bool>(flags & mask1) ? "on\n" : "off\n");
}

/*!
 *  \brief   Example of flag bits resetting using bitmasks.
 */
void example03()
{
    std::cout << __FUNCTION__ << "==================================================\n";
    std::uint8_t flags{ 0b0000'0101 };  // 8 bits in size means room for 8 flags

    std::cout << "bit 2 is " << (static_cast<bool>(flags & mask2) ? "on\n" : "off\n");

    flags &= static_cast<std::uint8_t>(~mask2);

    std::cout << "bit 2 is " << (static_cast<bool>(flags & mask2) ? "on\n" : "off\n");
}

/*!
 *  \brief   Flipping bits in flags with the XOR bitwise operator.
 */
void example04()
{
    std::cout << __FUNCTION__ << "==================================================\n";
    std::uint8_t flags{ 0b0000'0101 };  // 8 bits in size means room for 8 flags

    std::cout << "bit 2 is " << (static_cast<bool>(flags & mask2) ? "on\n" : "off\n");
    flags ^= mask2;  // flip bit 2
    std::cout << "bit 2 is " << (static_cast<bool>(flags & mask2) ? "on\n" : "off\n");
    flags ^= mask2;  // flip bit 2
    std::cout << "bit 2 is " << (static_cast<bool>(flags & mask2) ? "on\n" : "off\n");
}

/*!
 *   \brief   Use bitmasks on std::bitset
 */
void example05()
{
    std::cout << __FUNCTION__ << "==================================================\n";
    std::bitset<8> flags{ 0b0000'0101 };  // 8 bits in size means room for 8 flags
    std::cout << "bit 1 is " << (flags.test(1) ? "on\n" : "off\n");
    std::cout << "bit 2 is " << (flags.test(2) ? "on\n" : "off\n");

    flags ^= (mask1 | mask2);  // flip bits 1 and 2
    std::cout << "bit 1 is " << (flags.test(1) ? "on\n" : "off\n");
    std::cout << "bit 2 is " << (flags.test(2) ? "on\n" : "off\n");

    flags |= (mask1 | mask2);  // set bits 1 and 2
    std::cout << "bit 1 is " << (flags.test(1) ? "on\n" : "off\n");
    std::cout << "bit 2 is " << (flags.test(2) ? "on\n" : "off\n");

    flags &= static_cast<std::uint8_t>(~(mask1 | mask2));  // reset bits 1 and 2
    std::cout << "bit 1 is " << (flags.test(1) ? "on\n" : "off\n");
    std::cout << "bit 2 is " << (flags.test(2) ? "on\n" : "off\n");
}

/*!
 *  \brief   Prints the RGBA components of a 32-bit number.
 */
void example06()
{
    std::cout << __FUNCTION__ << "==================================================\n";

    constexpr std::uint32_t redBits{ 0xFF000000 };
    constexpr std::uint32_t greenBits{ 0x00FF0000 };
    constexpr std::uint32_t blueBits{ 0x0000FF00 };
    constexpr std::uint32_t alphaBits{ 0x000000FF };

    std::cout << "Enter a 32-bit RGBA color value in hexadecimal (e.g. FF7F3300): ";
    std::uint32_t pixel{};
    std::cin >> std::hex >> pixel;  // std::hex allows us to read in a hex value

    // use Bitwise AND to isolate the pixels for our given color,
    // the right shift the value into the lower 8 bits
    const std::uint8_t red{ static_cast<std::uint8_t>((pixel & redBits) >> 24) };
    const std::uint8_t green{ static_cast<std::uint8_t>((pixel & greenBits) >> 16) };
    const std::uint8_t blue{ static_cast<std::uint8_t>((pixel & blueBits) >> 8) };
    const std::uint8_t alpha{ static_cast<std::uint8_t>(pixel & alphaBits) };

    std::cout << "Your color contains:\n";
    std::cout << std::hex;  // print the following values in hex

    // reminder: std::uint8_t will likely print as a char
    // we static_cast to int to ensure it prints as an integer
    std::cout << static_cast<int>(red) << " red\n";
    std::cout << static_cast<int>(green) << " green\n";
    std::cout << static_cast<int>(blue) << " blue\n";
    std::cout << static_cast<int>(alpha) << " alpha\n";
}

void quizz()
{
    std::cout << __FUNCTION__ << "==================================================\n";

    [[maybe_unused]] constexpr std::uint8_t option_viewed{ 0x01 };
    [[maybe_unused]] constexpr std::uint8_t option_edited{ 0x02 };
    [[maybe_unused]] constexpr std::uint8_t option_favorited{ 0x04 };
    [[maybe_unused]] constexpr std::uint8_t option_shared{ 0x08 };
    [[maybe_unused]] constexpr std::uint8_t option_deleted{ 0x10 };

    std::uint8_t myArticleFlags{ option_favorited };

    myArticleFlags |= option_viewed;
    std::cout << std::boolalpha << static_cast<bool>(myArticleFlags & option_deleted) << '\n';
    myArticleFlags &= static_cast<std::uint8_t>(~option_favorited);

    std::cout << std::bitset<8>{ myArticleFlags } << '\n';
}

int main()
{
    example01();
    example02();
    example03();
    example04();
    example05();
    example06();
    quizz();

    return 0;
}
