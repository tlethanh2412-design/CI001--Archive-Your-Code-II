#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        long long value = ((n * 63 + 7492) * 5 - 498) / 10;
        cout << abs(value % 10) << '\n';
    }

    return 0;
}
