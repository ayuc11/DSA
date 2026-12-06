class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDeg, outDeg;
        
        // Reserve capacity to prevent hash map rehashing overhead
        int n = pairs.size();
        adj.reserve(n);
        inDeg.reserve(n);
        outDeg.reserve(n);
        
        for (const auto& p : pairs) {
            int u = p[0], v = p[1];
            adj[u].push_back(v);
            outDeg[u]++;
            inDeg[v]++;
        }
        
        // Determine the starting vertex
        int startNode = pairs[0][0];
        for (const auto& [node, out] : outDeg) {
            if (out - inDeg[node] == 1) {
                startNode = node;
                break;
            }
        }
        
        // Iterative Hierholzer's Algorithm (avoids recursion stack overflow for N = 10^5)
        vector<int> path;
        path.reserve(n + 1);
        vector<int> st = {startNode};
        
        while (!st.empty()) {
            int curr = st.back();
            if (!adj[curr].empty()) {
                int next = adj[curr].back();
                adj[curr].pop_back();
                st.push_back(next);
            } else {
                path.push_back(curr);
                st.pop_back();
            }
        }
        
        reverse(path.begin(), path.end());
        
        vector<vector<int>> result;
        result.reserve(n);
        for (int i = 0; i < (int)path.size() - 1; ++i) {
            result.push_back({path[i], path[i + 1]});
        }
        
        return result;
    }
};