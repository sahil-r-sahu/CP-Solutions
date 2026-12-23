class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 1;
        int cand = nums[0];

        for(int i = 1; i < nums.size(); i++) {

            if(cnt == 0) {
                cand = nums[i];
                cnt = 1;
            }
            else if(nums[i] == cand) {
                cnt++;
            }
            else {
                cnt--;
            }
        }

        return cand;
    }
};