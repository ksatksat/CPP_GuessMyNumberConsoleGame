// Guess My Number
// The classic number guessing game
// Inspired by Michael Dawson's "Beginning C++ Through Game Programming"

#include <iostream>
#include <cstdlib>   // for rand(), srand()
#include <ctime>     // for time()

using namespace std;

int main()
{
    // Seed the random number generator with current time
    // This makes sure we get a different number every run
    srand(static_cast<unsigned int>(time(0)));

    // Game variables
    int secretNumber  = 0;
    int guess         = 0;
    int tries         = 0;
    const int MAX_NUM = 100;
    const int MIN_NUM = 1;
    char playAgain    = 'y';

    cout << "\t\tWelcome to Guess My Number!\n";
    cout << "========================================\n\n";

    // Outer loop — lets the player play multiple rounds
    while (playAgain == 'y' || playAgain == 'Y')
    {
        // Pick a secret number between 1 and 100
        // rand() % 100 gives 0-99, so we add 1 to get 1-100
        secretNumber = (rand() % MAX_NUM) + MIN_NUM;
        tries        = 0;

        cout << "I'm thinking of a number between "
             << MIN_NUM << " and " << MAX_NUM << ".\n";
        cout << "Try to guess it!\n\n";

        // Inner loop — keeps asking until the player guesses right
        do
        {
            cout << "Enter your guess: ";
            cin  >> guess;
            ++tries;

            // Branching — tell the player if they're too high, too low, or correct
            if (guess > secretNumber)
            {
                cout << "Too high! Try again.\n\n";
            }
            else if (guess < secretNumber)
            {
                cout << "Too low! Try again.\n\n";
            }
            else
            {
                // guess == secretNumber
                cout << "\n*** Congratulations! You got it! ***\n";
                cout << "The number was " << secretNumber << ".\n";
                cout << "You guessed it in " << tries;

                // Singular vs plural — a small touch Dawson often includes
                if (tries == 1)
                    cout << " try!\n\n";
                else
                    cout << " tries.\n\n";
            }

        } while (guess != secretNumber);

        // Rate the player's score
        cout << "--- Score Rating ---\n";
        if      (tries <= 4)  cout << "Amazing! You're a mind reader!\n";
        else if (tries <= 7)  cout << "Pretty good! Well done.\n";
        else if (tries <= 10) cout << "Not bad. Keep practicing!\n";
        else                  cout << "Better luck next time...\n";

        cout << "\nWould you like to play again? (y/n): ";
        cin  >> playAgain;
        cout << "\n";
    }

    cout << "Thanks for playing. Goodbye!\n";

    return 0;
}