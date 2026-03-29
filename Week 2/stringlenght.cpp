#include <iostream>
using namespace std;

int main() {
    char str[] = "hello";
    int len = 0;

    while(str[len] != '\0')
        len++;

    cout << "Length = " << len;
}