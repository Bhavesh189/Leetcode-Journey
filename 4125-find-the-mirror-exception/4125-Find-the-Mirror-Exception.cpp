class Solution {
public:
    int revers(int num) {
        int rev = 0;

        while (num != 0) {
            rev = rev * 10 + (num % 10);
            num /= 10;
        }

        return (rev);
    }

    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> mp;

        for(const int& num : nums) mp[num]++;

        for(const int& num : nums) {
            int rev = revers(num);

            if(mp[rev] == 0) return num;
        }

        return -1;
    }
};