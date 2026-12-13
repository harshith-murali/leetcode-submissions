class Solution {
public:
    char shift(char ch , int idx){
        return ch + idx;
    }
    string replaceDigits(string s) {
        string res = s;
        for(int i=1; i<s.length(); i+=2){
            char character = s[i-1];
            int number = s[i] - '0';
            res[i-1] = character;
            res[i] = shift(character , number);
        }
        return res;
    }
};