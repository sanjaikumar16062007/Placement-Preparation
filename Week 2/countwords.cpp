#include <iostream>
using namespace std;

int main() {
    char str[] = "I love coding";
    int words = 1;

    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] == ' ')
            words++;
    }

    cout << "Words = " << words;
}