class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int>st(nums1.begin(),nums1.end());
        
        set<int>sett;
        for(int i = 0;i<nums2.size();i++){
            if(st.count(nums2[i])){
               sett.insert(nums2[i]);
            }
        }
        vector<int>inter(sett.begin(),sett.end());
        return inter;
    }
};