#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    cout << " Welcome to Guess the Number!" << endl;
    cout << "I have chosen a number between 1 and 100." << endl;
    cout << "Try to guess it! " << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secret) {
            cout << "Too high! Try smaller " << endl;
        }
        else if (guess < secret) {
            cout << "Too low! Try bigger " << endl;
        }
        else {
            cout << "Congrats! You guessed the number " << secret
                << " in " << attempts << " tries." << endl;
        }
    } while (guess != secret);

    return 0;
}
