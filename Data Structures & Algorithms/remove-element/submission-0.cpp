class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int count  = 0;
        int i =0;
        int j = nums.size()-1;
        while(j>=i){
            if(nums[i]==val){
                count++;
                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
                j--;
            }
            else{
                i++;
            }
        }
        return nums.size()-count;
    }
};