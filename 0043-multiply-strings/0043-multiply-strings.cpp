class Solution {
public:
    string multiply(string a, string b) {
        int n = a.size() , m = b.size();
        vector<int> digits(n + m , 0);

        for(int i=n-1; i>=0; i--){
            for(int j=m-1; j>=0; j--){
                int prdt = (a[i] - '0') * (b[j] - '0');
                int sum = digits[i + j + 1] + prdt;
                digits[i + j + 1] = sum % 10;
                digits[i + j] = digits[i + j] + sum / 10;
            }
        }
        int start = 0;
        while (start < n + m - 1 && digits[start] == 0) start++;

        string ans = "";
        for (int i = start; i < n + m; i++) {
            ans = ans + char(digits[i] + '0');
        }
        return ans;
    }
};