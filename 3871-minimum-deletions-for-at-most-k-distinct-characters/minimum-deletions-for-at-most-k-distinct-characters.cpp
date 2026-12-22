class Solution {
public:
    int minDeletion(string s, int k)
    {
        unordered_map<char,int>mp;
        for(char c:s)
        {
            if(mp.find(c)!=mp.end())
            {
                mp[c]++;
            }
            else
            {
                mp[c]++;
            }
        }
        int ans=0;
        while(mp.size()>k)
        {
            char c;
            int small=INT_MAX;
            for(int i=0;i<s.size();i++)
            {
                if(mp.find(s[i])!=mp.end()&&mp[s[i]]<small)
                {
                    small=mp[s[i]];
                    c=s[i];
                }
            }
            ans+=small;
            mp.erase(c);
        }
        return ans;

        
    }
};