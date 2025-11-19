#include <iostream>
#include <string>
using namespace std;

int main(int argc, char* argv[])
{
    string userInput;
    bool misInput = true;
    bool isSentenceEnd = true;
    bool varyCap = false;
    cout << "Please input desired text to convert\n";
    getline(cin, userInput);
    for (int idx = 0; idx < userInput.length(); idx++) {
        if (isalpha(userInput[idx])) {
            misInput = false;
            break;
        }
    }
    while (misInput) {
        cerr << "ERROR: There are no alphabetical characters in input.\n";
        getline(cin, userInput);
        for (int idx = 0; idx < userInput.length(); idx++) {
            if (isalpha(userInput[idx])) {
                misInput = false; 
                break;
            }
        }
    }
    cout << "Uppercase: ";
    for (int idx = 0; idx < userInput.length(); idx++) { //uppercase
        putchar(toupper(userInput[idx])); //putchar makes the numbers toupper uotputs into characters
    }
    cout << "\nLowercase: ";
    for (int idx = 0; idx < userInput.length(); idx++) { //lowercase
        putchar(tolower(userInput[idx]));
    }
    cout << "\nSentence case: ";
    for (int idx = 0; idx < userInput.length(); idx++) { //sentence
        if (isalpha(userInput[idx]) && isSentenceEnd) {
            putchar(toupper(userInput[idx]));
            isSentenceEnd = false;
        }
        else if (userInput[idx] == '.' || userInput[idx] == '?' || userInput[idx] == '!') {
            isSentenceEnd = true;
            cout << userInput[idx];
        }
        else if (isalpha(userInput[idx]) && !isSentenceEnd) putchar(tolower(userInput[idx]));
        else cout << userInput[idx];
    }
    cout << "\nAlternate case: ";
    for (int idx = 0; idx < userInput.length(); idx++) {
        if (isalpha(userInput[idx]) && varyCap) {
            putchar(toupper(userInput[idx]));
            varyCap = false;
        }
        else if (isalpha(userInput[idx]) && !varyCap) {
            putchar(tolower(userInput[idx]));
            varyCap = true;
        }
        else cout << userInput[idx];
    }
    return 0;
}