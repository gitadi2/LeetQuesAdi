class Solution {
public:
    int fun(vector<vector<int>>& grid, bool rev) {
        int m=grid.size();
        int n=grid[0].size();

        vector<int>prev(n,0);
        vector<int>curr(n,0);

        int cnt=0;

        for(int k=0;k<m;k++){
            int i=rev?k:m-k-1;

            fill(curr.begin(),curr.end(),0);
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    curr[j]=1;

                    if(j>0 && j<n-1){
                        curr[j]=min({
                            prev[j-1],
                            prev[j],
                            prev[j+1]
                        })+1;
                        cnt+=curr[j]-1;
                    }
                }
            }
            swap(prev,curr);
        }
        return cnt;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int res=0;
        // Normal pyramids
        res+=fun(grid,false);
        // Inverted pyramids
        res+=fun(grid,true);
        return res;
    }
};