class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        
        std::map<int, int> freq;
        for(auto n : hand){
            freq[n]++;
        }

        while(!freq.empty()){
            int mini = freq.begin()->first;

            for(int j = mini; j < mini + groupSize; j++){
                if(freq[j] <= 0) return false;

                freq[j]--;
                if(freq[j] == 0){
                    freq.erase(j);
                }
            }
        }

        return true;

    }
};
