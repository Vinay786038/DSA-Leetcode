class Solution {
public:
    int minimumAverageDifference(vector<int>& nums)
    {
        int n=nums.size();
        long long total=0;
        for(int num:nums)
        {
            total+=num;
        }
        if(n<=1)
        {
            return 0;
        }
        vector<long long>pref(n,0);
        vector<long long>suff(n,0);
        pref[0]=nums[0];
        suff[n-1]=nums[n-1];
        for(int i=1;i<n;i++)
        {
            pref[i]=pref[i-1]+nums[i];
            suff[n-i-1]=suff[n-i]+nums[n-i-1];
        }
        int ans=0;
        long long sum=LLONG_MAX;
        for(int i=0;i<n;i++)
        {
            int x=pref[i]/(i+1);
            int y=0;
            if(i != n-1)
            y = suff[i+1] / (n-i-1);

            long long diff = abs(x-y);

            if(diff < sum)
            {
                sum = diff;
                ans = i;
            }
        }
        return ans;

    }
};
        