#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    while (cin >> s && s != "0") {
        int difference = 0;

        for (int i = 0; i < (int)s.size(); i++) {
            int digit = s[i] - '0';

            if (i % 2 == 0) {
                difference += digit;
            } else {
                difference -= digit;
            }
        }

        if (difference % 11 == 0) {
            cout << s << " is a multiple of 11.\n";
        } else {
            cout << s << " is not a multiple of 11.\n";
        }
    }

    return 0;
}
