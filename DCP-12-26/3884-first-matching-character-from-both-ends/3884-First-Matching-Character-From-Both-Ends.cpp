class Solution {
public:
    int firstMatchingIndex(string nums) {
        int n = nums.size();
        for(int i = 0; i < n; i++) {
            int idx = n-i-1;

            if(idx >= n) return -1;
            if(nums[i] == nums[idx]) return i;
        }

        return -1;
    }
};