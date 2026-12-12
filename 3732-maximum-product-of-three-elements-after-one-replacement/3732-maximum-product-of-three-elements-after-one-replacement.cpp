class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();

        long long min1=LLONG_MAX;
        long long min2=LLONG_MAX;

        long long max1=LLONG_MIN;
        long long max2=LLONG_MIN;

        for(int i=0;i<n;i++){
            // Two smallest elements
            if(nums[i]<min1){
                min2=min1;
                min1=nums[i];
            }
            else if(nums[i]<min2){
                min2=nums[i];
            }
            // Two largest elements
            if(nums[i]>max1){
                max2=max1;
                max1=nums[i];
            }
            else if(nums[i]>max2){
                max2=nums[i];
            }
        }
        long long x=100000;

        long long ans=max({min1*min2*x,max1*max2*x,-min1*max1*x});

        return ans;
    }
};
