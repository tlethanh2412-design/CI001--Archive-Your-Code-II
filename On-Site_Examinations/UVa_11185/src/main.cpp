#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int n;

    while (cin >> n && n >= 0) {
        if (n == 0) {
            cout << 0 << '\n';
            continue;
        }

        string ternary;
        while (n > 0) {
            ternary += char('0' + n % 3);
            n /= 3;
        }

        reverse(ternary.begin(), ternary.end());
        cout << ternary << '\n';
    }

    return 0;
}
