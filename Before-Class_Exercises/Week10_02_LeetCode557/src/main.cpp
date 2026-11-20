class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string k;
        string i;
        while(ss>>k){
            reverse(k.begin(),k.end());
            i += k;
            i+=' ';
        }
        i.pop_back();
        return i;

    }
};