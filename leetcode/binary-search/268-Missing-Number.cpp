class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        long long acc_sum = n*(n+1)/2;
        long long sum =0;
        for(int i=0; i<nums.size(); i++){
            sum = sum + nums[i];
        }
        long long ans = acc_sum - sum;

        return ans;
    }
};