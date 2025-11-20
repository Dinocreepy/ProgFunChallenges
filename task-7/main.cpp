#include <iostream>
#include <string>
using namespace std;

struct item {
    string name;
    string type;
    int price;
    int damage;
    bool purchased = false;
};

int main(int argc, char* argv[]) // tried to make showshop a function, got frustrated and gave up
{
    int coins = 100;
    int buyPick = 0;
    bool pickValid = false;
    bool happy = false;
    string player1Name;
    string player2Name;
    string player3Name;
    int player1Item;
    int player2Item;
    int player3Item;
    item items[7];
    items[0] = { "Great Sword", "Knight", 40, 100 };
    items[1] = { "Scimitar", "Knight", 35, 75 };
    items[2] = { "Dagger", "Knight", 10, 35 };
    items[3] = { "Longbow", "Archer", 20, 55 };
    items[4] = { "Crossbow", "Archer", 40, 100 };
    items[5] = { "Rusty Spear", "Spearman", 10, 35 };
    items[6] = { "Iron Spear", "Spearman", 20, 65 };
    cout << "Enter player #1's name: ";
    getline(cin, player1Name);
    cout << "\nEnter player #2's name: ";
    getline(cin, player2Name);
    cout << "\nEnter player #3's name: ";
    getline(cin, player3Name);
    while (!happy) {
        cout << "\nWelcome " << player1Name << ", " << player2Name << " and " << player3Name << " to the shop!\n";
        cout << "You currently have " << coins << " coins. You can buy the following items:\n";
        cout << "1. " << items[0].name << " [" << items[0].price << " coins, " << items[0].damage << " damage]\n";
        cout << "2. " << items[1].name << " [" << items[1].price << " coins, " << items[1].damage << " damage]\n";
        cout << "3. " << items[2].name << " [" << items[2].price << " coins, " << items[2].damage << " damage]\n";
        cout << "4. " << items[3].name << " [" << items[3].price << " coins, " << items[3].damage << " damage]\n";
        cout << "5. " << items[4].name << " [" << items[4].price << " coins, " << items[4].damage << " damage]\n";
        cout << "6. " << items[5].name << " [" << items[5].price << " coins, " << items[5].damage << " damage]\n";
        cout << "7. " << items[6].name << " [" << items[6].price << " coins, " << items[6].damage << " damage]\n";
        //player 1
        cout << player1Name << ", please enter the number of the weapon you wish to buy\n";
        cin >> buyPick;
        while (!pickValid) {
            if (buyPick >= 1 && buyPick <= 7 && items[buyPick - 1].price <= coins && !items[buyPick - 1].purchased) {
                break;
            }
            if (buyPick < 1 || buyPick > 7) {
                cerr << "ERROR: Please enter a valid item number.\n";
            }
            else if (items[buyPick - 1].purchased) {
                cerr << "ERROR: This weapon has already been purchased.\n";
            }
            else if (items[buyPick - 1].price > coins) {
                cerr << "ERROR: Not enough coins, the " << items[buyPick - 1].name << " is " << items[buyPick - 1].price << " and the party only has " << coins << " remaining.\n";
            }
            cout << player1Name << ", please enter the number of the weapon you wish to buy\n";
            cin >> buyPick;
        }
        coins = coins - items[buyPick - 1].price;
        player1Item = buyPick - 1;
        items[player1Item].purchased = true;
        cout << player1Name << " bought the " << items[buyPick - 1].name << " for " << items[buyPick - 1].price << " coins. The party now has " << coins << " remaining.\n";
        //player 2
        cout << player2Name << ", please enter the number of the weapon you wish to buy\n";
        cin >> buyPick;
        while (!pickValid) {
            if (buyPick >= 1 && buyPick <= 7 && items[buyPick - 1].price <= coins && !items[buyPick - 1].purchased) {
                break;
            }
            if (buyPick < 1 || buyPick > 7) {
                cerr << "ERROR: Please enter a valid item number.\n";
            }
            else if (items[buyPick - 1].purchased) {
                cerr << "ERROR: This weapon has already been purchased.\n";
            }
            else if (items[buyPick - 1].price > coins) {
                cerr << "ERROR: Not enough coins, the " << items[buyPick - 1].name << " is " << items[buyPick - 1].price << " and the party only has " << coins << " remaining.\n";
            }
            cout << player2Name << ", please enter the number of the weapon you wish to buy\n";
            cin >> buyPick;
        }
        coins = coins - items[buyPick - 1].price;
        player2Item = buyPick - 1;
        items[player2Item].purchased = true;
        cout << player2Name << " bought the " << items[buyPick - 1].name << " for " << items[buyPick - 1].price << " coins. The party now has " << coins << " remaining.\n";
        //player 3
        cout << player3Name << ", please enter the number of the weapon you wish to buy\n";
        cin >> buyPick;
        while (!pickValid) {
            if (buyPick >= 1 && buyPick <= 7 && items[buyPick - 1].price <= coins && !items[buyPick - 1].purchased) {
                break;
            }
            if (buyPick < 1 || buyPick > 7) {
                cerr << "ERROR: Please enter a valid item number.\n";
            }
            else if (items[buyPick - 1].purchased) {
                cerr << "ERROR: This weapon has already been purchased.\n";
            }
            else if (items[buyPick - 1].price > coins) {
                cerr << "ERROR: Not enough coins, the " << items[buyPick - 1].name << " is " << items[buyPick - 1].price << " and the party only has " << coins << " remaining.\n";
            }
            cout << player3Name << ", please enter the number of the weapon you wish to buy\n";
            cin >> buyPick;
        }
        coins = coins - items[buyPick - 1].price;
        player3Item = buyPick - 1;
        items[player3Item].purchased = true;
        cout << player3Name << " bought the " << items[buyPick - 1].name << " for " << items[buyPick - 1].price << " coins. The party now has " << coins << " remaining.\n";
        //happiness
        cout << "Are you happy with this selection of weapons? (y/n)\n";
        char hapPick;
        cin >> hapPick;
        if (hapPick == 'y') break;
        else {
            coins = 100;
            items[player1Item].purchased = false;
            items[player2Item].purchased = false;
            items[player3Item].purchased = false;
        }
    }
    cout << "The Party:\n";
    cout << "- Player 1 (" << player1Name << "), role: " << items[player1Item].type << ", Weapon: " << items[player1Item].name << ", Damage: " << items[player1Item].damage << ".\n";
    cout << "- Player 2 (" << player2Name << "), role: " << items[player2Item].type << ", Weapon: " << items[player2Item].name << ", Damage: " << items[player2Item].damage << ".\n";
    cout << "- Player 3 (" << player3Name << "), role: " << items[player3Item].type << ", Weapon: " << items[player3Item].name << ", Damage: " << items[player3Item].damage << ".\n";
    cout << "\nYou are situated in a snowy forest. A great beast comes forward...\n";

    return 0;
}