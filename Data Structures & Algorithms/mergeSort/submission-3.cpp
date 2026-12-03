// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
public:
    vector<Pair> mergeSort(vector<Pair>& pairs) {
        if (pairs.empty()) return {};
        return srt(0, pairs.size() - 1, pairs);
    }

    std::vector<Pair> srt(int l, int r, std::vector<Pair>& vec){
        if(l >= r) return {vec[l]};

        int m = (l + r) / 2;

        auto vec1 = srt(l, m, vec);
        auto vec2 = srt(m+1, r, vec);
        
        int i = 0;
        int j = 0;
        std::vector<Pair> srted(vec1.size() + vec2.size(), Pair(0, ""));
        int curr = 0;
        while(i < vec1.size() && j < vec2.size()){
            if(vec1[i].key <= vec2[j].key){
                srted[curr] = vec1[i];
                i++;
            }else{
                srted[curr] = vec2[j];
                j++;
            }
            curr++;
        }

        while(i < vec1.size()){
            srted[curr] = vec1[i];
            i++;
            curr++;
        }

        while(j < vec2.size()){
            srted[curr] = vec2[j];
            j++;
            curr++;
        }

        return srted;
    }
};
