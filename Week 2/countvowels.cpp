#include <iostream>
using namespace std;

int main() {
    char str[] = "hello world";
    int v = 0, c = 0;

    for(int i = 0; str[i] != '\0'; i++) {
        if((str[i] >= 'a' && str[i] <= 'z') || 
           (str[i] >= 'A' && str[i] <= 'Z')) {

            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||
               str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
                v++;
            else
                c++;
        }
    }

    cout << "Vowels = " << v << endl;
    cout << "Consonants = " << c;
}