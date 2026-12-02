#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long c = 1;

    while(n--){
        int m;
        cin >> m;
        vector<int> v(m);

        for(int i = 0; i < m; i++){
            cin >> v[i];
        }

        cout << "Case " << c << ": " << v[m / 2] << endl;
        c++;
    }

    return 0;
}
