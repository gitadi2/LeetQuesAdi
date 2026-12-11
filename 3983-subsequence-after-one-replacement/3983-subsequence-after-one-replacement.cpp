class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();

        if(n>m) return false;

        int i0=0;
        int i1=0;
        int j=0;

        while(i1<n && j<m){
            if(s[i1]==t[j]){
                i1++;
            }
            i1=max(i1,i0+1);

            if(s[i0]==t[j]){
                i0++;
            }
            j++;
        }
        return i1==n;
    }
};
