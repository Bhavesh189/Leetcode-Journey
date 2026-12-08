class Solution {
public:
    int reverseBits(int n) {
        int ans = 0;
        int cnt = 0;

        while(cnt != 32) {
            ans<<=1;
            ans = (ans | (n&1));
            n >>= 1;
            cnt++;
        }

        return ans;
    }
};