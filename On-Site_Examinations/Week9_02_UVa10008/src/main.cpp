#include <bits/stdc++.h>

using namespace std;

int main()
{
    int cnt[26] = {0};
    long long n;
    cin >>n;
    cin.ignore();
    while(n--){
        string s;
        getline(cin,s);
        for(int i= 0;i<s.size();i++){
            char c = toupper(s[i]);
            if(c>='A'&&c<='Z'){
                cnt[c-'A']++;
            }
        }
    }
    bool used[26] = {false};
    for(int k = 0;k<26;k++){
        int best = -1;
        for(int i = 0;i<26;i++){
            if(cnt[i]==0||used[i]==true){
                continue;
            }
            if(best == -1||cnt[i]>cnt[best]){
                best = i;
            }
        }
        if(best == -1){
            break;
        }
        cout << char('A'+best) << " " << cnt[best] << endl;
        used[best]=true;
    }
}
