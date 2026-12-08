class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int cnt=0;

        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                // Right side empty hai toh waha bucket rakho
                if(i+1<n && hamsters[i+1]=='.'){
                    cnt++;
                    i+=2;
                }
                // Otherwise left side check karo
                else if(i>0 && hamsters[i-1]=='.'){
                    cnt++;
                }

                // Dono side jagah nahi hai
                else{
                    return -1;
                }
            }
        }
        return cnt;
    }
};