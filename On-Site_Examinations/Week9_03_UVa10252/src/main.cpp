#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s1,s2;
    while(getline(cin,s1)&&getline(cin,s2)){
        int cnt1[26] = {0};
        int cnt2[26] ={0};
        for(int i = 0;i<s1.size();i++){
            cnt1[s1[i]-'a']++;
        }
        for(int i = 0;i<s2.size();i++){
            cnt2[s2[i]-'a']++;
        }
        for(int i = 0;i<26;i++){
            int t = min(cnt1[i],cnt2[i]);
            for(int k = 0;k<t; k++){
                cout << char('a'+i);
            }
        }
        cout << "\n";
    }


}
