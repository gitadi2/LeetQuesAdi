class Solution {
public:
    unordered_map<int,vector<int>>adj;
    vector<vector<int>>res;

    void fun(int node){
        while(!adj[node].empty()){
            int next=adj[node].back();
            adj[node].pop_back();

            fun(next);
        }
        res.push_back({node});
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n=pairs.size();

        unordered_map<int,int>deg;

        for(int i=0;i<n;i++){
            int u=pairs[i][0];
            int v=pairs[i][1];

            adj[u].push_back(v);

            deg[u]++;
            deg[v]--;
        }
        int start=pairs[0][0];

        for(auto it:deg){
            if(it.second==1){
                start=it.first;
                break;
            }
        }
        fun(start);

        reverse(res.begin(),res.end());

        vector<vector<int>>ans;

        for(int i=1;i<res.size();i++){
            ans.push_back({res[i-1][0],res[i][0]});
        }
        adj.clear();
        res.clear();

        return ans;
    }
};
