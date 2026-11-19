#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long n;
    while(cin >>n&&n>=0){
            string s = "";
            if(n==0){
                s = "0";
            }
    while(n>0){
    s+= char(n%3+'0');
    n = n/3;
    }
    reverse(s.begin(),s.end());
    cout <<s << endl;
        }
}
