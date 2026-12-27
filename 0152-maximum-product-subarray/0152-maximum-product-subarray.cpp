class Solution {
public:
    int maxProduct(vector<int>& nums) {
        long long prefix = 1;
        long long suffix = 1;
        int n = nums.size();
        int maxi = INT_MIN;
        for(int i=0; i<n; i++){
            if(prefix == 0) prefix = 1;
            if(suffix == 0) suffix = 1;
            prefix = prefix * nums[i];
            suffix = suffix * nums[n-i-1];
            maxi = max(1LL * maxi , max(1LL * prefix, 1LL * suffix));
        }
        return maxi;
    }
};