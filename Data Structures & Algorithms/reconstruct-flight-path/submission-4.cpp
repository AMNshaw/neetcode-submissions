class Solution {
public:
    std::vector<string> result_;
    vector<string> findItinerary(vector<vector<string>>& tickets) {

        std::unordered_map<string, std::vector<string>> adj_lists;

        for(const auto& ticket : tickets){
            adj_lists[ticket[0]].push_back(ticket[1]);
        }

        for(auto& [src, dsts] : adj_lists){
            std::sort(dsts.begin(), dsts.end(), std::greater<>());
        }
        std::vector<string> result;
        result.reserve(tickets.size() + 1);
        std::string init = "JFK";
        dfs(adj_lists, init, result);
        std::reverse(result.begin(), result.end());

        return result;
    }

    void dfs(std::unordered_map<string, std::vector<string>>& adj_lists, std::string& curr, std::vector<std::string>& result){
        
        std::vector<std::string>& sorted_adjs = adj_lists[curr];
        while(!sorted_adjs.empty()){
            auto adj = sorted_adjs.back();
            sorted_adjs.pop_back();
            dfs(adj_lists, adj, result);
        }
        result.push_back(curr);
    }
};
