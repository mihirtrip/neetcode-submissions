class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int len = nums.size()-1;
        sort(nums.begin(),nums.end());
        if(nums[0]==nums[len/2]){
            return nums[0];
        }
        else{
            return nums[len/2];
        }
    }
};