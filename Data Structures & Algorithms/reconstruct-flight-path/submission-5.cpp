class Solution {
public:
    using AdjList = std::unordered_map<std::string, std::priority_queue<std::string, std::vector<std::string>, std::greater<std::string>>>;
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        AdjList adj_list;

        for(const auto& ticket : tickets){
            adj_list[ticket[0]].push(ticket[1]);
        }

        std::vector<std::string> res;
        res.reserve(tickets.size() + 1);
        std::string init = "JFK";
        dfs(adj_list, init, res);

        std::reverse(res.begin(), res.end());
        return res;
    }

    void dfs(AdjList& adj_list, std::string& curr, std::vector<std::string>& res){
        auto& adjs = adj_list[curr];

        while(!adjs.empty()){
            std::string adj = adjs.top();
            adjs.pop();

            dfs(adj_list, adj, res);
        }
        res.push_back(curr);
    }
};
