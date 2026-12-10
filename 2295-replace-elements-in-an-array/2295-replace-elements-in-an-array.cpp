class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();

        unordered_map<int,int>mp;

        // Har element ka index store karo
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        // Replacement operations perform karo
        for(int i=0;i<operations.size();i++){
            int x=operations[i][0];
            int y=operations[i][1];

            int idx=mp[x];

            nums[idx]=y;

            mp[y]=idx;
            mp.erase(x);
        }
        return nums;
    }
};