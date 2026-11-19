#include <bits/stdc++.h>

using namespace std;

int main()
{
    int a,b;
    while(cin >> a >>b){
        if(a==-1&&b==-1){
            break;
        }
        if(b-a<50){
            cout << b-a << endl;
        }
        else{
            cout << (a-0)+1 << endl;
        }
    }
}
