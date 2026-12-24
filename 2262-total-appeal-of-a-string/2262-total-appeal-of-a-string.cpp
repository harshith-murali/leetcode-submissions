class Solution {
public:
    long long appealSum(string s) {
        long long res = 0;
        int n = s.length();
        vector<int> last(26,-1);
        for(int i=0; i<n; i++){
            int idx = s[i] - 'a';
            int lastIdx = last[idx];
            res += 1LL * (i - lastIdx) * (n-i);
            last[idx] = i;
        }
        return res;
    }
};