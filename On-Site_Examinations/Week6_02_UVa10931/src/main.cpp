#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long n;
    while(cin >>n&&n!=0){
       string s = "";
       long long x = n;
       int c = 0;
       if(n==0){
        s = "0";
       }
       cout << "The parity of ";
       while(n>0){
        x = n %2;
        s += char(x+'0');
        n = n/2;
        if(x==1){
            c++;
        }
       }
       reverse(s.begin(),s.end());
       cout <<s << " is " << c << " (mod 2)." << endl;

}
}
