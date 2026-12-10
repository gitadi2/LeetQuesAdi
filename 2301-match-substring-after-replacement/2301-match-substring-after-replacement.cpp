
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size();
        int m=sub.size();

        bool mp[128][128]={};

        // Valid character mappings store karo
        for(int i=0;i<mappings.size();i++){
            char x=mappings[i][0];
            char y=mappings[i][1];
            mp[x][y]=true;
        }
        // Har possible window check karo
        for(int i=0;i<=n-m;i++){
            bool flag=true;
            for(int j=0;j<m;j++){
                char x=sub[j];
                char y=s[i+j];
                if(x!=y && !mp[x][y]){
                    flag=false;
                    break;
                }
            }
            if(flag){
                return true;
            }
        }
        return false;
    }
};
