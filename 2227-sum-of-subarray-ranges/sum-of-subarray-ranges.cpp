class Solution {
public:
    long long subArrayRanges(vector<int>& nums)
    {
        long long ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int min=nums[i];
            int max=nums[i];
            for(int j=i+1;j<n;j++)
            {
                if(nums[j]<min)
                {
                    min=nums[j];
                }
                else if(nums[j]>=max)
                {
                    max=nums[j];
                }
                ans+=abs(max-min);
            }
        }
        return ans;
        
    }
};