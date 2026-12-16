
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int prevSubarrayLen = 0;
        int i = 0;

        int res = 1;

        while (i < n) {
            int j = i;
            while (j + 1 < n && nums[j] <= nums[j + 1]) {
                j++;
            }

            int len = j - i + 1;
            // increase by one
            res = max(res, min(n, len + 1));

            // explore merging
            if (i >= 1) {
                bool changeLeft = (i >= 2) && (nums[i - 2] <= nums[i]);
                bool changeCurr = (i + 1 < n) && (nums[i - 1] <= nums[i + 1]);

                if (changeLeft || changeCurr) {
                    res = max(res, prevSubarrayLen + len);
                }
            }

            prevSubarrayLen = len;
            i = j + 1;
        }

        return res;
    }
};
