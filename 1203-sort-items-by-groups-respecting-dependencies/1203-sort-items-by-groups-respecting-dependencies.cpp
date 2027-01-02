class Solution {
public:
 vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int>& indegree) {

        int n = adj.size();

        queue<int> q;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0)
                q.push(i);
        }

        vector<int> order;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            order.push_back(node);

            for(auto nbr : adj[node]) {

                indegree[nbr]--;

                if(indegree[nbr] == 0)
                    q.push(nbr);
            }
        }

        if(order.size() != n)
            return {};

        return order;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
           for(int i = 0; i < n; i++) {
            if(group[i] == -1)
                group[i] = m++;
        }
         vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for(int i = 0; i < n; i++) {

            for(auto prev : beforeItems[i]) {

                // Item dependency: prev -> i
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if(group[prev] != group[i]) {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }
         vector<int> groupOrder =
            topoSort(groupGraph, groupIndegree);

        if(groupOrder.empty() && m > 0)
            return {};

        // Step 5: Topological sort items
        vector<int> itemOrder =
            topoSort(itemGraph, itemIndegree);

        if(itemOrder.size() != n)
            return {};
             // Step 6: Store sorted items by group
        vector<vector<int>> orderedItems(m);

        for(auto item : itemOrder) {
            orderedItems[group[item]].push_back(item);
        }

        // Step 7: Construct final answer
        vector<int> ans;

        for(auto g : groupOrder) {

            for(auto item : orderedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};