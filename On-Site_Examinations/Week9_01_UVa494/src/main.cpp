#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    while(getline(cin,s)){
            int cnt = 0;
            bool words = false;
        for(int i = 0;i<s.size();i++){
            if(isalpha(s[i])){
                if(words == false){
                    cnt++;
                    words = true;
                }
            }
            else{
                words = false;
            }
        }
        cout << cnt << "\n";
    }
}
