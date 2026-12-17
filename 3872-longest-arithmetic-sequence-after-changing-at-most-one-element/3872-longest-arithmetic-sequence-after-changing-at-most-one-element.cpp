class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();

        vector<int>left(n,2);
        vector<int>right(n,2);

        left[0]=1;
        right[n-1]=1;

        // Longest arithmetic subarray ending at index i
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2]){
                left[i]=left[i-1]+1;
            }
        }
        // Longest arithmetic subarray starting at index i
        for(int i=n-3;i>=0;i--){
            if(nums[i+2]-nums[i+1]==nums[i+1]-nums[i]){
                right[i]=right[i+1]+1;
            }
        }
        int res=3;

        for(int i=0;i<n;i++){
            // Existing arithmetic subarray
            res=max({res,left[i],right[i]});

            // Replace current element to extend left side
            if(i>0){
                res=max(res,left[i-1]+1);
            }
            // Replace current element to extend right side
            if(i+1<n){
                res=max(res,right[i+1]+1);
            }
            // Replace current element to connect both sides
            if(i>0 && i<n-1){
                long long diff=(long long)nums[i+1]-nums[i-1];

                if(diff%2==0){
                    diff/=2;
                    int cnt=3;

                    if(i>1 && diff==nums[i-1]-nums[i-2]){
                        cnt+=left[i-1]-1;
                    }
                    if(i<n-2 && diff==nums[i+2]-nums[i+1]){
                        cnt+=right[i+1]-1;
                    }
                    res=max(res,cnt);
                }
            }
        }
        return res;
    }
};