class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int left=0, right=1;
        vector<int> result;
        while(left<nums.size()-1){
            if(nums[left]+nums[right]==target){
                return {left, right};
            }
                right++;
            if(right==nums.size()){
                left++;
                right=left+1;
            }
        }
        return {};
    }
};