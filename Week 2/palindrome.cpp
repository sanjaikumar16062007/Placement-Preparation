#include <iostream>
using namespace std;

int main() {
    char str[] = "madam";
    int len = 0, flag = 1;

    while(str[len] != '\0')
        len++;

    for(int i = 0; i < len/2; i++) {
        if(str[i] != str[len - i - 1]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";
}