#include <iostream>
using namespace std;

int main() {
    float n;

    cout << "Enter the radius of the circle: ";
    cin >> n;

    float area = 3.14 * n * n;

    cout << "Area = " << area << endl;

    return 0;
}