#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Create a password: ";
    string pass;
    cin >> pass;

    if (pass.length() == 9 &&
        (
        (pass[0] == '7' && pass[1] == '7' && pass[2] == '7' && pass[3] != '7') ||

        (pass[1] == '7' && pass[2] == '7' && pass[3] == '7' && pass[0] != '7' && pass[4] != '7') ||

        (pass[2] == '7' && pass[3] == '7' && pass[4] == '7' && pass[1] != '7' && pass[5] != '7') ||

        (pass[3] == '7' && pass[4] == '7' && pass[5] == '7' && pass[2] != '7' && pass[6] != '7') ||

        (pass[4] == '7' && pass[5] == '7' && pass[6] == '7' && pass[3] != '7' && pass[7] != '7') ||

        (pass[5] == '7' && pass[6] == '7' && pass[7] == '7' && pass[4] != '7' && pass[8] != '7') ||

        (pass[6] == '7' && pass[7] == '7' && pass[8] == '7' && pass[5] != '7')
        ))
    {
        cout << "Good password.";
    }
    else {
        cout << "Bad password.";
    }

    return 0;
}