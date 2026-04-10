class Solution {
public:

    void dfs(int curr, int parent, vector<bool>& visited, vector<vector<int>>& adj, bool &hascycle){
        visited[curr] = 1; 
        
        for(const auto& neigh: adj[curr]){
            if(!visited[neigh]){
                dfs(neigh, curr, visited, adj, hascycle);
            }
            else if(neigh!=parent){
                hascycle = true; 
                return; 
            }
        }

    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        
        for(const auto& edge: edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        //check for cycle
        vector<bool> visited(n, false); 
        bool hascycle = false; 
        dfs(0, -1, visited, adj, hascycle); 

        if(hascycle) return false;
        

        for(auto val: visited){
            if(!val)
                return false; 
        }
        return true; 
    }
};
