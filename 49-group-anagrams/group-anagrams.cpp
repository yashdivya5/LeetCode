class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        vector<vector<string>> v;
        map<vector<int>, vector<string>> mp;

        for(auto &s : strs) {

            vector<int> freq(26, 0);

            for(char ch : s) {
                freq[ch - 'a']++;
            }

            mp[freq].push_back(s);
        }

        for(auto &pair : mp) {
            v.push_back(pair.second);
        }

        return v;
    }
};