class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();

        int ans=1;
        int prevLen=0;
        int prevEnd=-1;

        int i=0;

        while(i<n){
            int l=i;
            // Current non-decreasing subarray find karo
            while(i+1<n && nums[i]<=nums[i+1]){
                i++;
            }
            int r=i;
            int len=r-l+1;

            // Ek replacement se current run ko extend karo
            ans=max(ans,min(n,len+1));

            // Previous aur current run ko merge karne ki try karo
            if(prevLen>0){
                // Previous run ka last element replace karo
                if(prevLen==1 || nums[prevEnd-1]<=nums[l]){
                    ans=max(ans,prevLen+len);
                }
                // Current run ka first element replace karo
                if(len==1 || nums[prevEnd]<=nums[l+1]){
                    ans=max(ans,prevLen+len);
                }
            }
            prevLen=len;
            prevEnd=r;

            i++;
        }
        return ans;
    }
};