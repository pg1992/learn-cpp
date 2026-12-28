/*!
 * \file    src/main.cpp
 * \brief   
 * \author  Pedro Guilherme Siqueira Moreira <pedro.guilherme@espectro.eng.br>
 */
#include <iostream>

/*!
 * \brief   A PRNG that generates 16-bit (pseudo) random numbers.
 * \warning Don't use this algorithm to generate pseudo-random numbers.
 */
unsigned int LCG16() {
    static unsigned int s_state{ 0 };  // only initialized the first time this function is called

    // Generate the next number

    // We modify the state using large constants and intentional overflow to make it hard
    // for someone to casually determine what the next number in the sequence will be.

    s_state = 8253729 * s_state + 2396403;  // first we modify the state
    return s_state % 32768;  // then we use the new state to generate the next number in the sequence
}

int main()
{
    // Print 100 numbers
    for (int count{ 1 }; count <= 100; ++count)
    {
         std::cout << LCG16() << '\t';

        // If we've printed 10 numbers, start a new row
        if (count % 10 == 0)
            std::cout << '\n';
    }

    return 0;
}
