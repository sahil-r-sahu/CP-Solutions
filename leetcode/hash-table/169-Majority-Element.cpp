class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        int n = nums.size();
        for(auto x:nums){;
            freq[x]++;
        }
        int ans =-1;
        for(auto x : freq) {
            if(x.second > n/2) {
                return x.first;
            }
        }
        return ans;
    }
};