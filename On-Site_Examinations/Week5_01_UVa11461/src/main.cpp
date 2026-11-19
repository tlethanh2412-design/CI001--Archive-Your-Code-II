#include<bits/stdc++.h>

using namespace std;
int fgcd(int a ,int b){
if(b==0){
    return a;}
return fgcd(b , a%b);
}
int main()
{
 long long a , b;
 while(cin >> a >>b && a+b!=0){
        long long c = 0;
    for(long long i = a; i<=b;i++){
        long long x = sqrt(i);
        if(x*x==i){
            c++;
        }
    }
 cout << c << endl;
 }
}
