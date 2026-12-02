class Solution {
public:
void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& vis, vector<int>& indices,
             string& chars, string& s) {

        vis[node] = true;

        indices.push_back(node);
        chars += s[node];

        for(auto neigh : adj[node]) {
            if(!vis[neigh]) {
                dfs(neigh, adj, vis, indices, chars, s);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>>adj(n);
        for(auto &p : pairs){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        vector<bool>vis(n,false);
        for(int i = 0; i < n; i++) {

            if(!vis[i]) {

                vector<int> indices;
                string chars = "";

                dfs(i, adj, vis, indices, chars, s);

                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                for(int j = 0; j < indices.size(); j++) {
                    s[indices[j]] = chars[j];
                }
            }
        }

        return s;
    }
};


        
