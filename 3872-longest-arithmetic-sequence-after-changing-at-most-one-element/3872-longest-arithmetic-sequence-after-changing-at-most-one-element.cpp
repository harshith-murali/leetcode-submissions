class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int res = min(n, 3);

        int len = 2;

        for(int i=2; i<n; i++){
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                len++;
            }else{
                len = 2;
            }

            res = max(res, min(n, len+1));
        }

        for(int i=1; i+1<n; i++){
            long long gap = 1LL * nums[i+1] - nums[i-1];

            if(gap % 2 != 0){
                continue;
            }

            long long d = gap / 2;

            if(1LL * nums[i] - nums[i-1] == d){
                continue;
            }

            int left = 1;
            for(int j=i-1; j>=1 && 1LL * nums[j] - nums[j-1] == d; j--){
                left++;
            }

            int right = 1;
            for(int j=i+1; j+1<n && 1LL * nums[j+1] - nums[j] == d; j++){
                right++;
            }

            res = max(res, left + right + 1);
        }

        return res;
    }
};