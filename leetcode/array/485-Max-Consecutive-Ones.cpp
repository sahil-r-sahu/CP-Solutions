class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxx =0;
        int ctr =0;
        for(int i=0; i<nums.size() ; i++){
            if(nums[i] ==1){
            ctr++;
            maxx = max(ctr, maxx);
            }else{
            ctr = 0;
            }
        }
        return maxx;
    }
};