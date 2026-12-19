class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string chk = "";

        for(string str : words) {
            chk += str;
            if(s==chk) return true;
            if(chk.size() >= s.size()) return false;
        }

        return false;
    }
};