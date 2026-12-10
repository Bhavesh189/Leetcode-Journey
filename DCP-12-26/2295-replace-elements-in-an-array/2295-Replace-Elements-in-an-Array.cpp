class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto x : operations) {
            int a = x[0], b = x[1];

            nums[mp[a]] = b;
            mp[b] = mp[a];
        }

        return nums;
    }
};