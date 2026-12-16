class Solution {
public:
    int maxSubarraySum(vector<int>& nums){
        int sum = nums[0], maxi = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            sum = max(nums[i], sum + nums[i]);
            maxi = max(maxi, sum);
        }
        return maxi;
    }
    int minSubarraySum(vector<int>& nums){
        int sum = nums[0], mini = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            sum = min(nums[i], sum + nums[i]);
            mini = min(mini, sum);
        }
        return mini;
    }
    int maxAbsoluteSum(vector<int>& nums) {
        int maxi = maxSubarraySum(nums);
        int mini = minSubarraySum(nums);

        return max(abs(maxi) , abs(mini));
    }
};