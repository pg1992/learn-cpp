#include "Random.h"

#include <iostream>

bool CorrectGuess(int guess, int rnd_num)
{
    bool correct{ false };
    if (guess < rnd_num)
    {
        correct = false;
        std::cout << "Your guess is too low\n";
    }
    else if (guess > rnd_num)
    {
        correct = false;
        std::cout << "Your guess is too high\n";
    }
    else
    {
        correct = true;
        std::cout << "Correct! You win!\n";
    }

    return correct;
}

char GetOption()
{
    char option{};

    while (option != 'y' && option != 'n')
    {
        std::cout << "Would you like to play again (y/n)? ";
        std::cin >> option;
    }

    return option;
}

int GetGuess(int num)
{
    std::cout << "Guess #" << num << ": ";
    int guess{};
    std::cin >> guess;

    return guess;
}

int main()
{
    int num_guess{ 1 };
    int rnd_num{};
    int guess{};
    const int max_tries{ 7 };

    while (true)
    {
        if (num_guess == 1)
        {
            std::cout << "Let's play a game. I'm thinking of a number between 1 and 100. You have " << max_tries << " tries to guess what it is.\n";
            rnd_num = Random::get(1, 100);
        }
        guess = GetGuess(num_guess);
        if (CorrectGuess(guess, rnd_num))
        {
            num_guess = 1;
            if (GetOption() == 'y')
                continue;
            else
                break;
        }
        else
        {
            num_guess++;
            if (num_guess > max_tries)
            {
                num_guess = 1;
                std::cout << "Sorry, you lose. The correct number was " << rnd_num << ".\n";
                if (GetOption() == 'y')
                    continue;
                else
                    break;
            }
        }
    }

    return 0;
}
