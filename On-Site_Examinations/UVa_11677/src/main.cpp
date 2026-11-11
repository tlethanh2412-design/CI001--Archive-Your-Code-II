#include <iostream>
using namespace std;

int main() {
    int h1, m1, h2, m2;

    while (cin >> h1 >> m1 >> h2 >> m2) {
        if (h1 == 0 && m1 == 0 && h2 == 0 && m2 == 0) {
            break;
        }

        int start = h1 * 60 + m1;
        int finish = h2 * 60 + m2;
        int answer = finish - start;

        if (answer < 0) {
            answer += 24 * 60;
        }

        cout << answer << '\n';
    }

    return 0;
}
