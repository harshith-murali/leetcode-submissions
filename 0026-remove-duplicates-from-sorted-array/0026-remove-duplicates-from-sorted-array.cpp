class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int i = 0 , idx = 0;
        while(i < n){
            if(nums[i] != nums[idx]){
                idx++;
                nums[idx] = nums[i];
            }
            i++;
        }
        return idx+1;
    }
};