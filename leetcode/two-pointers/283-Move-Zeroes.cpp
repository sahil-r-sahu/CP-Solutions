class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        bool ele = false;
        int j;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] == 0 && !ele){
                j = i;
                ele = true;
            }
            if(nums[i] != 0 && ele){
                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};