#include <iostream>
using namespace std;

int main() {
    int a, b;

    while (cin >> a >> b) {
        if (a == 0 && b == 0) {
            break;
        }

        int count = 0;
        for (long long i = 1; i * i <= b; i++) {
            if (i * i >= a) {
                count++;
            }
        }

        cout << count << '\n';
    }

    return 0;
}
