#include<bits/stdc++.h>

using namespace std;
int fgcd(int a ,int b){
if(b==0){
    return a;}
return fgcd(b , a%b);
}
int main(){
 long long t;
 cin >>t;
 while(t--){
    long long g ,l;
    cin >> g >> l;
    if(l%g==0){
        cout << g << " " << l << endl;
    }
    else{
        cout << -1 << endl;
    }
 }
}
