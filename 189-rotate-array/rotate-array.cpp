class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        // if(n<k) return;
        k=k%n;
        vector<int> v;
        for(int i=0; i<k; i++){
            v.insert(v.begin(),nums[n-1-i]);
        }
        for(int j=0; j<n-k; j++){
            v.push_back(nums[j]);
        }
        nums.clear();
        for(int i=0; i<v.size(); i++){
            nums.push_back(v[i]);
        }
    }
};