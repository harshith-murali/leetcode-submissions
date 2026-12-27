class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        stringstream ss(s);
        string res = "";
        string token;
        while(ss >> token){
            res = token + " " + res;
        }
        return res.substr(0 , res.length() - 1);
    }
};