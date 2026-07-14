#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int randomNum, guess, attempts = 0;

    srand(time(0));
    randomNum = rand() % 100 + 1;

    cout << "Guess a number between 1 and 100" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > randomNum) {
            cout << "Too High!" << endl;
        }
        else if (guess < randomNum) {
            cout << "Too Low!" << endl;
        }
        else {
            cout << "Correct! You guessed in "
                 << attempts << " attempts." << endl;
        }

    } while (guess != randomNum);

    return 0;
}
