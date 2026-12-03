
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int>& indegree) {

        queue<int> q;

        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int nbr : adj[node]) {

                indegree[nbr]--;

                if(indegree[nbr] == 0) {
                    q.push(nbr);
                }
            }
        }

        if(ans.size() != adj.size()) {
            return {};
        }

        return ans;
    }


    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {


        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }



        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);



        for(int i = 0; i < n; i++) {

            for(int prev : beforeItems[i]) {

                if(group[i] == group[prev]) {

                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;

                }
                else {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;

                }
            }
        }



        vector<int> groupOrder =
            topoSort(groupGraph, groupIndegree);

        if(groupOrder.empty()) {
            return {};
        }



        vector<vector<int>> itemsInGroup(m);

        for(int i = 0; i < n; i++) {
            itemsInGroup[group[i]].push_back(i);
        }



        vector<int> itemOrder =
            topoSort(itemGraph, itemIndegree);

        if(itemOrder.empty()) {
            return {};
        }


        vector<vector<int>> sortedItems(m);

        for(int item : itemOrder) {
            sortedItems[group[item]].push_back(item);
        }


        vector<int> result;

        for(int g : groupOrder) {

            for(int item : sortedItems[g]) {
                result.push_back(item);
            }
        }

        return result;
    }
};
