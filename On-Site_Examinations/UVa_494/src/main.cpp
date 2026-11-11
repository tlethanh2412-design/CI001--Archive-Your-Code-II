#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    string s;
    while (getline(cin, s)) {
        int count = 0;
        bool inWord = false;
        for (int i = 0; i < (int)s.size(); i++) {
            if (isalpha((unsigned char)s[i])) {
                if (!inWord) { count++; inWord = true; }
            } else {
                inWord = false;
            }
        }
        cout << count << '\n';
    }
    return 0;
}