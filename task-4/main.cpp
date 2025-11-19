#include <iostream>
#include <string>
using namespace std;

int main(int argc, char* argv[])
{
    string str = "";
    cout << "Input desired text\n";
    getline(cin, str);
    while (str == "") {
        cerr << "ERROR: Invalid input, nothing entered. Try again .\n";
        getline(cin, str);
    }
    cout << "+";
    for (int idx = 0; idx < str.length(); idx++) {
        cout << "==-==+";
    }
    cout << "\n|";
    for (int idx = 0; idx < str.length(); idx++) {
        cout << "  " << str[idx] << "  |";
    }
    cout << "\n+";
    for (int idx = 0; idx < str.length(); idx++) {
        cout << "==-==+";
    }
    return 0;
}