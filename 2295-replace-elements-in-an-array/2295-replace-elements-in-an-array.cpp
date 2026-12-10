
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {
            
            int o = operations[i][0];
            int n = operations[i][1];

            int idx = mp[o];

            nums[idx] = n;
            mp.erase(o);
            mp[n] = idx;
        }

        return nums;
    }
};
