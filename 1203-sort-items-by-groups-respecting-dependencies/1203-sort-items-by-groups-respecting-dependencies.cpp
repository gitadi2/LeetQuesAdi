// Topological Sorting (BFS / Kahn's Algorithm)

class Solution {
public:
    vector<int> topoSort(vector<vector<int>>&adj,vector<int>&indegree,int n){
        queue<int>q;

        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int>res;

        while(!q.empty()){
            int node=q.front();
            q.pop();

            res.push_back(node);

            for(int i=0;i<adj[node].size();i++){
                int v=adj[node][i];
                indegree[v]--;

                if(indegree[v]==0){
                    q.push(v);
                }
            }
        }
        if(res.size()!=n){
            return {};
        }
        return res;
    }

    vector<int> sortItems(int n,int m,vector<int>&group,vector<vector<int>>&beforeItems) {
        // Assign Unique Groups to Items Having Group -1
        int totalGroups=m;

        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=totalGroups;
                totalGroups++;
            }
        }
        // Item Graph and Group Graph
        vector<vector<int>>itemGraph(n);
        vector<vector<int>>groupGraph(totalGroups);

        vector<int>itemIndegree(n,0);
        vector<int>groupIndegree(totalGroups,0);

        // Build Both Graphs
        for(int i=0;i<n;i++){
            for(int j=0;j<beforeItems[i].size();j++){
                int u=beforeItems[i][j];
                int v=i;

                // Item Dependency
                itemGraph[u].push_back(v);
                itemIndegree[v]++;

                // Group Dependency
                if(group[u]!=group[v]){
                    groupGraph[group[u]].push_back(group[v]);
                    groupIndegree[group[v]]++;
                }
            }
        }
        // Topological Sort of Items
        vector<int>itemOrder=topoSort(itemGraph,itemIndegree,n);

        if(itemOrder.empty()){
            return {};
        }
        // Topological Sort of Groups
        vector<int>groupOrder=topoSort(groupGraph,groupIndegree,totalGroups);

        if(groupOrder.empty()){
            return {};
        }
        // Store Items According to Their Groups
        vector<vector<int>>groupItems(totalGroups);

        for(int i=0;i<itemOrder.size();i++){
            int node=itemOrder[i];
            groupItems[group[node]].push_back(node);
        }
        // Construct Final Answer
        vector<int>res;
        for(int i=0;i<groupOrder.size();i++){
            int g=groupOrder[i];

            for(int j=0;j<groupItems[g].size();j++){
                res.push_back(groupItems[g][j]);
            }
        }
        return res;
    }
};