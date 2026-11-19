#include <bits/stdc++.h>

using namespace std;

int main()
{
    int H1,M1,H2,M2;
    while (cin >> H1 >> M1 >> H2 >> M2){
        if(H1+M1+H2+M2==0){
            break;
        }
         if(H2>H1){
            cout << (H2-H1)*60+(M2-M1) << endl;
         }
         else if(H2==H1){
           if(M1>M2){
            cout << (23-H1)*60+(60-M1)+H2*60+M2 <<endl;
           }
           else{
            cout << M2-M1 <<endl;
           }
         }
         else{
            cout << (23-H1)*60+(60-M1)+H2*60+M2 << endl;
         }
    }
}
