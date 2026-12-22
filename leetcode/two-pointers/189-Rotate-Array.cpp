class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int d = k % nums.size();
        int n = nums.size();
        vector<int> temp(d);
        int p=0;
        for(int i=n-d ;i <n ; i++) {
            temp[p] = nums[i];
            p++;
        }

        int m=n-1;
        for(int i= n-d-1; i>=0; i--){
            nums[m] = nums[i];
            m--;
        }

        for(int i = d-1; i>=0; i--){
            nums[i]= temp[i];
         
        }
    }
};