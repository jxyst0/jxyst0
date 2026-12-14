#include<iostream>

using namespace std;

int main(){
   string pw;
    cout << "Create a password: ";
    cin >> pw;

    bool isGood = false;

    if (pw[0] == '7' && pw[1] == '7' && pw[2] == '7' && pw[3] != '7') {
        isGood = true;
    }

    if (pw[0] != '7' && pw[1] == '7' && pw[2] == '7' && pw[3] == '7' && pw[4] != '7') isGood = true;
    if (pw[1] != '7' && pw[2] == '7' && pw[3] == '7' && pw[4] == '7' && pw[5] != '7') isGood = true;
    if (pw[2] != '7' && pw[3] == '7' && pw[4] == '7' && pw[5] == '7' && pw[6] != '7') isGood = true;
    if (pw[3] != '7' && pw[4] == '7' && pw[5] == '7' && pw[6] == '7' && pw[7] != '7') isGood = true;
    if (pw[4] != '7' && pw[5] == '7' && pw[6] == '7' && pw[7] == '7' && pw[8] != '7') isGood = true;

    if (pw[5] != '7' && pw[6] == '7' && pw[7] == '7' && pw[8] == '7') {
        isGood = true;
    }

    if (isGood) {
        cout << "Good password.";
    } else {
        cout << "Bad password.";
    }

    return 0;
}
