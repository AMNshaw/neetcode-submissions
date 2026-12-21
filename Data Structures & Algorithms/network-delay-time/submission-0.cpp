class Solution {
public:
    struct HeapNode{
        int src = 0;
        int time = 0;
        HeapNode(int s, int t) : src(s), time(t) {}
        bool operator<(const HeapNode& other) const {
            return time > other.time;
        }
    };

    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        std::unordered_map<int, std::vector<HeapNode>> adj_list;

        for(const auto& time : times){
            adj_list[time[0]].push_back(HeapNode(time[1], time[2]));
        }


        std::priority_queue<HeapNode> heap;
        heap.push(HeapNode(k, 0));

        std::vector<int> min_t(n+1, -1);

        while(!heap.empty()){
            HeapNode curr = heap.top();
            heap.pop();
            if(min_t[curr.src] != -1) continue;
            min_t[curr.src] = curr.time;
            for(const auto& adj : adj_list[curr.src]){
                heap.push(HeapNode(adj.src, curr.time + adj.time));
            }
        }

        int res = 0;
        for(int i = 1; i <= n; i++){
            if(min_t[i] == -1) return -1;
            res = std::max(res, min_t[i]);
        }

        return res;
    }
};
