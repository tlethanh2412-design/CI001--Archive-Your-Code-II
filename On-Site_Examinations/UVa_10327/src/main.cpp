#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int exchanges = 0;

        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {
                if (a[j] > a[j + 1]) {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                    exchanges++;
                }
            }
        }

        cout << "Minimum exchange operations : " << exchanges << '\n';
    }

    return 0;
}
