class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        
        std::vector<int> curr{0, 0, 0};

        for(int i = 0; i < triplets.size(); i++){
            int merge = true;
            for(int j = 0; j < 3; j++){
                if(triplets[i][j] > target[j]){
                    merge = false;
                    break;
                }
            }
            if(!merge) continue;
            for(int j = 0; j < 3; j++){
                curr[j] = std::max(curr[j], triplets[i][j]);
            }
        }

        return curr == target;
    }
};
