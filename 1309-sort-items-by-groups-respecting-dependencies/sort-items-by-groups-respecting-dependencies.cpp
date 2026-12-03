class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

        vector<vector<int>> diffGroup(m);
        vector<vector<int>> sameGraph(n);

        vector<int> groupIndegree(m, 0);
        vector<int> itemIndegree(n, 0);

        // Step 1: Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m;
                m++;
            }
        }

        // Resize according to updated number of groups
        diffGroup.resize(m);
        groupIndegree.resize(m, 0);

        // Step 2: Store items belonging to each group
        vector<vector<int>> groupitems(m);

        for(int i = 0; i < n; i++) {
            groupitems[group[i]].push_back(i);
        }

        // Step 3: Build both graphs
        for(int i = 0; i < n; i++) {

            for(auto x : beforeItems[i]) {

                if(group[i] != group[x]) {

                    // Dependency between different groups
                    diffGroup[group[x]].push_back(group[i]);
                    groupIndegree[group[i]]++;

                }
                else {

                    // Dependency within the same group
                    sameGraph[x].push_back(i);
                    itemIndegree[i]++;
                }
            }
        }

        // Step 4: Topological sort of groups
        queue<int> q;

        for(int i = 0; i < m; i++) {
            if(groupIndegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> groupOrder;

        while(!q.empty()) {

            int first = q.front();
            q.pop();

            groupOrder.push_back(first);

            for(auto neigh : diffGroup[first]) {

                groupIndegree[neigh]--;

                if(groupIndegree[neigh] == 0) {
                    q.push(neigh);
                }
            }
        }

        // Check for cycle between groups
        if(groupOrder.size() != m) {
            return {};
        }

        // Step 5: Topological sort of items within each group
        vector<int> ans;

        for(auto grp : groupOrder) {

            queue<int> q;
            int count = 0;

            // Push items with indegree 0
            for(auto item : groupitems[grp]) {

                if(itemIndegree[item] == 0) {
                    q.push(item);
                }
            }

            // Process items of this group
            while(!q.empty()) {

                int second = q.front();
                q.pop();

                ans.push_back(second);
                count++;

                for(auto neigh : sameGraph[second]) {

                    itemIndegree[neigh]--;

                    if(itemIndegree[neigh] == 0) {
                        q.push(neigh);
                    }
                }
            }

            // Check for cycle within this group
            if(count != groupitems[grp].size()) {
                return {};
            }
        }

        // Step 6: Return final ordering
        return ans;
    }
};