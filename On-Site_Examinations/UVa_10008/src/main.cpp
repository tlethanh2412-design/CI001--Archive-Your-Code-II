#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    int n;
    cin >> n;
    cin.ignore();
    int count[26] = {0};
    while (n--) {
        string s;
        getline(cin, s);
        for (char ch : s) {
            char c = (char)toupper((unsigned char)ch);
            if (c >= 'A' && c <= 'Z') count[c - 'A']++;
        }
    }
    bool used[26] = {false};
    for (int k = 0; k < 26; k++) {
        int best = -1;
        for (int i = 0; i < 26; i++) {
            if (count[i] == 0 || used[i]) continue;
            if (best == -1 || count[i] > count[best]) best = i;
        }
        if (best == -1) break;
        cout << char('A' + best) << ' ' << count[best] << '\n';
        used[best] = true;
    }
    return 0;
}