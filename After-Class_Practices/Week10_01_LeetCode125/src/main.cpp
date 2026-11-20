class Solution {
public:
    bool isPalindrome(string s) {
        string s1;
        for(int i = 0;i<s.size();i++){
            if(isalpha(s[i])|| isdigit(s[i])){
                s1 += tolower(s[i]);
            }
        }
        string s2=s1;
        reverse(s1.begin(),s1.end());
        if(s2==s1){
            return true;
        }
        return false;
    }
};