#include <iostream>
using namespace std;

int main(int argc, char* argv[])
{
    string name = " ";
    string userName = " ";
    string clanName = " ";
    unsigned int experience = 0;
    unsigned int level = 0;
    const int expLevel = 100;
    unsigned int expToNext = 0;
    cout << "Please input your name\n";
    cin >> name;
    cout << "Please input your in-game username\n";
    cin >> userName;
    cout << "Please input your clan tag\n";
    cin >> clanName;
    cout << "Please input experience gained\n";
    cin >> experience;
    level = experience / expLevel;
    expToNext = expLevel - (experience % expLevel);
    cout << "Your name is " << name << " and your in game name is [" << clanName << "]" << userName << ".\n";
    cout << "You have " << experience << " experience points.\n";
    cout << "Your current level is " << level << ".\n";
    cout << "You need " << expToNext << " points to reach the next level, which is " << level + 1 << ".\n";
    return 0;
}