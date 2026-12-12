class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long b1, b2;
        b1=b2=-1e6;

        for(int x : nums) {
            if(x<0) x=-x;
            if(x>b1) {
                b2=b1;
                b1=x;
            } else if(x>b2) {
                b2=x;
            }
        }

        return (long long)abs(b1*b2*1e5);
    }
};