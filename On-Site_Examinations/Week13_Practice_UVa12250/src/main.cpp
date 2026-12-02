#include <bits/stdc++.h>

using namespace std;

int main()
{
    int c = 1;
    string s;
    while(getline(cin,s)&& s!="#"){
        if(s == "HELLO"){
            cout << "Case " << c << ": " << "ENGLISH\n";
        }
        else if(s == "HOLA"){
            cout << "Case " << c << ": " << "SPANISH\n";
        }
        else if(s == "HALLO"){
            cout << "Case " << c << ": " << "GERMAN\n";
        }
        else if(s == "BONJOUR"){
            cout << "Case " << c << ": " << "FRENCH\n";
        }
        else if(s == "CIAO"){
            cout << "Case " << c << ": " << "ITALIAN\n";
        }
        else if(s == "ZDRAVSTVUJTE"){
            cout << "Case " << c << ": " << "RUSSIAN\n";
        }
        else{
            cout << "Case " << c << ": " << "UNKNOWN\n";
        }
        c++;
    }
}
