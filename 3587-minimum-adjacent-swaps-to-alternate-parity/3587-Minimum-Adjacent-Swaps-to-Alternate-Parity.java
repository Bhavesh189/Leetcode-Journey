class Solution {

    public int solve(int[] nums, boolean isEvn) {
        int n = nums.length, idx = 0, ans = 0;

        for(int i = 0; i < n; i++) {
            if((isEvn && ((nums[i])%2 == 0)) || (!isEvn && ((nums[i])%2 != 0))) {
                ans+=Math.abs(idx-i);
                idx += 2;
            }
        }

        return ans;
    }

    public int minSwaps(int[] nums) {
        int n = nums.length;

        int odd = 0;

        for(int x : nums) if((x&1) == 1) odd++;

        int evn = n-odd;

        if(Math.abs(odd-evn) > 1) return -1;
        int ans = Integer.MAX_VALUE;

        if(odd >= evn) ans = Math.min(ans, solve(nums, false));
        if(evn >= odd) ans = Math.min(ans, solve(nums, true));

        return ans;
    }
}