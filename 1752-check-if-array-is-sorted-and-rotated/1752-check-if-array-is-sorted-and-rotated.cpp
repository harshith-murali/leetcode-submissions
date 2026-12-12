class Solution {
public:
    bool check(vector<int>& nums) {
        // find search pos
        int n = nums.size();
        int drops = 0;
        for(int i=0; i<n; i++){
            if(nums[i] > nums[(i+1) % n] ){
                drops++;
            }
        }
        return (drops <= 1);
    }
};