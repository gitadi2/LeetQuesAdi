class Solution {
public:
    int findParent(vector<int>&parent,int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=findParent(parent,parent[x]);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int>parent(n);
        vector<int>size(n,1);

        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        // Store the Restrictions
        vector<vector<bool>>bad(n,vector<bool>(n,false));

        for(int i=0;i<restrictions.size();i++){
            int u=restrictions[i][0];
            int v=restrictions[i][1];

            bad[u][v]=true;
            bad[v][u]=true;
        }
        vector<bool>res;

        // Process Friend Requests
        for(int i=0;i<requests.size();i++){
            int u=requests[i][0];
            int v=requests[i][1];
            int pu=findParent(parent,u);
            int pv=findParent(parent,v);

            // Already in the Same Group
            if(pu==pv){
                res.push_back(true);
                continue;
            }

            // Check whether the Merge violates any Restriction
            if(bad[pu][pv]){
                res.push_back(false);
                continue;
            }

            // Union by Size
            if(size[pu]<size[pv]){
                swap(pu,pv);
            }
            parent[pv]=pu;
            size[pu]+=size[pv];

            // Merge the Restrictions
            for(int j=0;j<n;j++){
                if(bad[pv][j]){
                    bad[pu][j]=true;
                    bad[j][pu]=true;
                }
            }

            // Remove the Old Component References
            for(int j=0;j<n;j++){
                bad[pv][j]=false;
                bad[j][pv]=false;
            }
            res.push_back(true);
        }
        return res;
    }
};