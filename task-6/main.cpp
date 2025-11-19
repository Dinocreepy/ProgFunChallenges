#include "main.h"
using namespace std;

int main(int argc, char* argv[])
{  
    //random(min, max)
    int target = random(1, 100);
    int counter = 0;
    int guess = 0;
    bool guessed = false;
    cout << "DONT LOOK NOW but the correct answer is " << target << "\n";
    while (!guessed) {
        cout << "Guess a number between 1-100:\n";
        cin >> guess;
        int diff = (target - guess);
        if (diff < 0) diff *= -1;
        if (guess < 0 || guess > 100) {
            cerr << "ERROR: Please pick a number between 1-100\n";
        }
        else if (diff == 0) {
            cout << "Correct! The number was " << target << "\n";
            counter++;
            guessed = true;
        }
        else if (1 <= diff && diff <= 2) {
            cout << "Boiling\n";
            counter++;
        }
        else if (3 <= diff && diff < 5) {
            cout << "Hotter\n";
            counter++;
        }
        else if (5 <= diff && diff < 10) {
            cout << "Hot\n";
            counter++;
        }
        else if (10 <= diff && diff < 15) {
            cout << "Warmer\n";
            counter++;
        }
        else if (15 <= diff && diff < 25) {
            cout << "Warm\n";
            counter++;
        }
        else if (25 <= diff && diff < 35) {
            cout << "Cold\n";
            counter++;
        }
        else if (35 <= diff && diff < 50) {
            cout << "Colder\n";
            counter++;
        }
        else if (50 <= diff) {
            cout << "Freezing\n";
            counter++;
        }
    }
    return 0;
}