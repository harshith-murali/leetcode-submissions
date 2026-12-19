class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";
        int n = s.length();

        for (auto& it : words) {
            temp += it;
            if (temp == s) {
                return true;
            } else if (temp.length() > s.length()) {
                return false;
            }
        }
        return false;
    }
};