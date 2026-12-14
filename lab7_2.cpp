#include <iostream>
using namespace std;

int main() {
    int x;
    int evenCount = 0;
    int oddCount = 0;

    cout << "Enter an integer: ";
    cin >> x;

    while (x != 0) {
        if (x % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }

        cout << "Enter an integer: ";
        cin >> x;
    }

    cout << "#Even numbers = " << evenCount << endl;
    cout << "#Odd numbers = " << oddCount << endl;

    return 0;
}