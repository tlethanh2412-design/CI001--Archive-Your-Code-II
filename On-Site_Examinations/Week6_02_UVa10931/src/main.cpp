#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int n;

    while (cin >> n && n != 0) {
        int value = n;
        int ones = 0;
        string binary;

        while (value > 0) {
            int bit = value % 2;
            binary += char('0' + bit);
            ones += bit;
            value /= 2;
        }

        reverse(binary.begin(), binary.end());
        cout << "The parity of " << binary << " is " << ones << " (mod 2).\n";
    }

    return 0;
}
