class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        long long totSum = (n * (n+1))/2;
        long long currSum = accumulate(begin(nums), end(nums) , 0);
        return totSum - currSum;
    }
};