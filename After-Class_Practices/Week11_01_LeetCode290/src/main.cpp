class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<int,string>mp;
        unordered_map<string,int>smap;
        int j=-1;
        for(int i=0;i<pattern.size();i++){
            int val=pattern[i]-97;
            string word="";
            j++;
            while(j<s.size() && s[j]!=' '){
                word+=s[j];
                j++;
            }
            if(mp.find(val)==mp.end() && smap.find(word)==smap.end()){
                mp[val]=word;
                smap[word]=val;
            }
            else{
                if(mp[val]==word && smap[word]==val)
                continue;
                return false;
            }
            
        }
        if(j!=s.size())
        return false;
        return true;
    }
};