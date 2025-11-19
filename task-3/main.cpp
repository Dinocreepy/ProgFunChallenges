#include <iostream>

int count = 5;

int main(int argc, char* argv[])
{
    int a = 10;
    while (count < 10) {
        for (int idx = 0; idx < 10; idx++) {
            count = count + 1;
            std::cout << count << "\n";
        }
    }
    return 0;
}