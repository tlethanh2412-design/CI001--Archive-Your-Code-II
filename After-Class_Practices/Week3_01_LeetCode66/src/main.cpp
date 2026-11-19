class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int c = 0;
        bool fir = true;
        for(int i = digits.size() - 1; i >= 0; i--){
            if(digits[i] == 9 && fir){
                digits[i] = 0;
                c = 1;
                fir = false;
                continue;
            }
            if(digits[i] + c == 10){
                digits[i] = 0;
            }
            else{
                digits[i]++;
                break;
            }
        }
        vector<int>v;
        if(digits[0] == 0)
            v.push_back(1);
        for(auto x : digits){
            v.push_back(x);
        }
        return v;
    }
};