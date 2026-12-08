class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();

        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        long long prefix=0;
        long long minDiff=LLONG_MAX;
        int res=0;

        for(int i=0;i<n;i++){
            prefix+=nums[i];

            long long leftAvg=prefix/(i+1);
            long long rightSum=sum-prefix;
            long long rightAvg=0;

            if(i!=n-1){
                rightAvg=rightSum/(n-i-1);
            }
            long long diff=abs(leftAvg-rightAvg);

            if(diff<minDiff){
                minDiff=diff;
                res=i;
            }
        }
        return res;
    }
};