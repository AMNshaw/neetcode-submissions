class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();

        int res = 0;
        

        for(auto& n : nums){
            res ^= n;
        }

        for(int i = 0; i <= n; i++){
            res ^= i;
        }

        return res;
    }
};
