class Solution {
public:

    void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis) {
        vis[node] = true;

        for(auto x : adj[node]) {
            if(!vis[x]) {
                dfs(x, adj, vis);
            }
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

        int k = requests.size();

        vector<bool> ans(k, false);
        vector<vector<int>> adj(n);

        for(int i = 0; i < k; i++) {

            int u = requests[i][0];
            int v = requests[i][1];

            // Find connected components of u and v
            vector<bool> vis1(n, false);
            vector<bool> vis2(n, false);

            dfs(u, adj, vis1);
            dfs(v, adj, vis2);

            // Check restrictions
            bool flag  = false;
            for(auto &r : restrictions) {

                int a = r[0];
                int b = r[1];
                if(vis1[a] && vis2[b] || vis1[b] && vis2[a]){
                    flag = true;
                    break;
                }
                

                

            }
            if(!flag){
                    ans[i] = true;
                    adj[u].push_back(v);
                    adj[v].push_back(u);
                }

            
        }

        return ans;
    }
};