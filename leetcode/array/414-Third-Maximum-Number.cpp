class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long low = LLONG_MIN;
        long long mid = LLONG_MIN;
        long long high = LLONG_MIN;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] == high || nums[i] == mid || nums[i] == low) {
                continue;
            }

            if(nums[i] > high) {
                low = mid;
                mid = high;
                high = nums[i];
            }
            else if(nums[i] > mid) {
                low = mid;
                mid = nums[i];
            }
            else if(nums[i] > low) {
                low = nums[i];
            }
        }

        if(low == LLONG_MIN) {
            return high;
        }

        return low;
    }
};