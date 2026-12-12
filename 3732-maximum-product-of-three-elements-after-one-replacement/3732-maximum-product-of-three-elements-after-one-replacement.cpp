
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long l = 0, sl = 0;

        for (int i = 0; i < nums.size(); i++) {
            long long val = abs(nums[i]);

            if (val >= l) {
                sl = l;
                l = val;
            }
            else if (val > sl) {
                sl = val;
            }
        }

        return sl * l * 100000LL;
    }
};
