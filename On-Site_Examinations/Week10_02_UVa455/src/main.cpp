#include <bits/stdc++.h>

using namespace std;
int main()
{
    int n;
    cin >> n;
    bool line = true;
    while(n--){
        if(line == false){cout << "\n";}
        line = false;
        string s;
        cin >> s;
        for(int j = 1;j<=s.size();j++){
            bool period = true;
            for(int i = 0;i<s.size();i++){
                if(s[i]!=s[i%j]){
                    period = false;
                    break;
                }
            }
            if(s.size()%j==0&&period){
                cout << j << "\n";
                break;
            }
        }
    }
}