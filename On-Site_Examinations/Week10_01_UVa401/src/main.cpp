#include <bits/stdc++.h>

using namespace std;
char mirror(char c){
    string a = "AEHIJLMOSTUVWXYZ12358";
    string b = "A3HILJMO2TUVWXY51SEZ8";
    int pos = a.find(c);
    if(pos == string::npos){
        return '*';
    }
    return b[pos];
}
int main()
{
    string s;
    while(cin >> s){
        int left = 0;
        int right = s.size()-1;
        bool palindrome = true;
        bool mirrored = true;
        while(left<=right){
            if(s[left]!=s[right]){
                palindrome = false;
            }
            if(mirror(s[left])!=s[right]){
                mirrored = false;
            }
            left++;
            right--;
        }
        if(palindrome&&mirrored){
            cout << s << " -- is a mirrored palindrome.\n\n";
        }
        else if(palindrome){
            cout << s << " -- is a regular palindrome.\n\n";
        }
        else if(mirrored){
            cout << s << " -- is a mirrored string.\n\n";
        }
        else{
            cout << s << " -- is not a palindrome.\n\n";
        }

    }
}