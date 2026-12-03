class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int base = n - 1;
        for(int i = n - 2; i >= 0; i--){
            if(nums[i] >= (base - i)){
                base = i;
            }
        }

        return base == 0;
    }
};
