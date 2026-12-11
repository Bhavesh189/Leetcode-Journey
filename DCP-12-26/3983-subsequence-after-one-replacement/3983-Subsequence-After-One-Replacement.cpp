class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i, j;
        i = j = 0;
        int m = s.size();

        for (char ch : t) {
            if (ch == s[i])
                i++;
            i = max(i, j + 1);

            if (ch == s[j])
                j++;

            if (i == m || j == m)
                return true;
        }

        return false;
    }
};