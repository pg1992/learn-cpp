#include "Random.h"
#include <iostream>

// Returns true if the user won, false if they lost
// We don't use the return value in this program, but it doesn't add complexity to have it, and may be useful in a future update
// (e.g. if we wanted to move the won/lost messages out of the function, or conditionalize other behavior based on won/lost)
bool playHiLo(int guesses, int min, int max)
{
    std::cout << "Let's play a game. I'm thinking of a number between " << min << " and " << max << ". You have " << guesses << " tries to guess what it is.\n";
    const int number { Random::get(min, max) };

    // Loop through all of the guesses
    for (int count{ 1 }; count <= guesses; ++count)
    {
        std::cout << "Guess #" << count << ": ";

        int guess{};
        std::cin >> guess;

        if (guess > number)
            std::cout << "Your guess is too high.\n";
        else if (guess < number)
            std::cout << "Your guess is too low.\n";
        else  // guess == number, so the user won
        {
            std::cout << "Correct! You win!\n";
            return true;
        }
    }

    std::cout << "Sorry, you lose. The correct number was " << number << '\n';
    return false;
}

bool playAgain()
{
    // Keep asking the user if they want to play again until they pick y or n.
    while (true)
    {
        char ch{};
        std::cout << "Would you like to play again (y/n)? ";
        std::cin >> ch;

        switch (ch) {
            case 'y': return true;
            case 'n': return false;
        }
    }
}

int main()
{
    constexpr int guesses { 7 };  // the user has this many guesses
    constexpr int min     { 1 };
    constexpr int max     { 100 };

    do
    {
        playHiLo(guesses, min, max);
    } while (playAgain());

    return 0;
}
