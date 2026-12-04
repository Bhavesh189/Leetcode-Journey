class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<int, int> mp;

        for(char ch : s) {
            mp[ch]++;
        }

        bool one = false;

        int ans = 0;

        for(char ch : s) {
            if(mp[ch]>1) {
                mp[ch] -= 2;
                ans+=2;
            }

            if(mp[ch] == 1) one = true;
        }

        return one + ans;
    }
};