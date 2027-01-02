class Solution {
public:
    int secondHighest(string s) {
        bool seen = false;

        for(char d = '9'; d >= '0'; d--) {
            if(s.find(d) != string::npos) {
                if(seen)
                    return d - '0';

                seen = true;
            }
        }

        return -1;
    }
};