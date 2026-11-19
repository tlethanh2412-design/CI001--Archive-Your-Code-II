#include<bits/stdc++.h>

using namespace std;
int fgcd(int a ,int b){
if(b==0){
    return a;}
return fgcd(b , a%b);
}
int main(){
 long long n;
 while(cin >>n&&n!=0){
        long long g=0;
    for(long long i = 1;i<n;i++){
        for(long long j=i+1;j<=n;j++){
            g = g + fgcd(i,j);
        }
    }
 cout << g << endl;
 }
}
