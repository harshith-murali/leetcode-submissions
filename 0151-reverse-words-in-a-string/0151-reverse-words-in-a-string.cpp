class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        reverse(begin(s) , end(s));
        int i = 0 , l = 0 , r = 0;
        while(i < n){
            while(i < n && s[i] != ' '){
                s[r++] = s[i++];
            }

            if(l < r){
                reverse(begin(s) + l , begin(s) + r);
                s[r] = ' ';
                r++;
                l = r;
            }
            i++;
        }
        s = s.substr(0 , r-1);
        return s;
    }
};