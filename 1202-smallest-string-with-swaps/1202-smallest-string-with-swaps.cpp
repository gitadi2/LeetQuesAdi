// DSU + Sorting

class Solution {
public:
    int findParent(vector<int>&parent,int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=findParent(parent,parent[x]);
    }
    void unionBySize(vector<int>&parent,vector<int>&size,int u,int v){
        int pu=findParent(parent,u);
        int pv=findParent(parent,v);

        if(pu==pv) return;

        if(size[pu]<size[pv]){
            parent[pu]=pv;
            size[pv]+=size[pu];
        }
        else{
            parent[pv]=pu;
            size[pu]+=size[pv];
        }
    }
    string smallestStringWithSwaps(string s,vector<vector<int>>& pairs) {
        int n=s.size();

        vector<int>parent(n);
        vector<int>size(n,1);

        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        // Connect the Indices using DSU
        for(int i=0;i<pairs.size();i++){
            int u=pairs[i][0];
            int v=pairs[i][1];

            unionBySize(parent,size,u,v);
        }
        // Group the Indices according to their Parent
        unordered_map<int,vector<int>>mp;

        for(int i=0;i<n;i++){
            int p=findParent(parent,i);
            mp[p].push_back(i);
        }

        // Sort the Characters of Each Component
        for(auto &it:mp){
            vector<int>idx=it.second;
            string temp="";

            for(int i=0;i<idx.size();i++){
                temp+=s[idx[i]];
            }
            sort(temp.begin(),temp.end());

            // Place the Smallest Characters at Smallest Indices
            for(int i=0;i<idx.size();i++){
                s[idx[i]]=temp[i];
            }
        }
        return s;
    }
};