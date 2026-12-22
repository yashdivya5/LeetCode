class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        unordered_map<char,int>mp;
        for(auto str:s){
            mp[str]++;
        }
        for(auto ttr:t){
            mp[ttr]--;
        }
        for(auto pair:mp){
            if(pair.second!=0) return false;
        }
        return true;
    }
};