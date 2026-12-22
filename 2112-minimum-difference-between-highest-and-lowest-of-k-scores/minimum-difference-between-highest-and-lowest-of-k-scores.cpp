class Solution {
public:
    int minimumDifference(vector<int>& nums, int k)
    {
        int n=nums.size();
        if(n==1)
        return 0;
        sort(nums.begin(),nums.end(),greater<int>());
        int ans=INT_MAX;
        for(int i=0;i<n-k+1;i++)
        {
            int maxx=nums[i];
            int minn=nums[k+i-1];
            ans=min(ans,maxx-minn);
        }
        return ans;
        
    }
};