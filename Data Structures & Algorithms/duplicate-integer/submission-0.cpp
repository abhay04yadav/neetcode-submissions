class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto num : nums)
            mp[num]++;
        for(auto it = mp.begin(); it!=mp.end(); it++){
            if(it->second > 1) return true;
        }
        return false;
    }
};