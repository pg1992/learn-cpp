/*!
 * \file    src/main.cpp
 * \brief   Playing with PRNGs.
 * \author  Pedro Guilherme Siqueira Moreira <pedro.guilherme@espectro.eng.br>
 */
#include <iostream>

unsigned int g_state{ 0 };

/*!
 * \brief   Seed the LCG16 PRNG.
 */
void seedPRNG(unsigned int seed)
{
    g_state = seed;
}

/*!
 * \brief   A PRNG that generates 16-bit (pseudo) random numbers.
 * \warning Don't use this algorithm to generate pseudo-random numbers.
 */
unsigned int LCG16() {
    // We modify the state using large constants and intentional overflow to make it hard
    // for someone to casually determine what the next number in the sequence will be.

    g_state = 8253729 * g_state + 2396403;  // first we modify the state
    return g_state % 32768;  // then we use the new state to generate the next number in the sequence
}

/*!
 * \brief   Print 10 random numbers.
 */
void print10()
{
    for (int count{ 1 }; count <= 10; ++count)
         std::cout << LCG16() << '\t';
    std::cout << '\n';
}

int main()
{
    unsigned int x{};
    std::cout << "Enter a seed value: ";
    std::cin >> x;

    seedPRNG(x);
    print10();

    return 0;
}
