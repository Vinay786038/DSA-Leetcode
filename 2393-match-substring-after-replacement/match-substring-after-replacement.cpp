
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings)
    {
        vector<vector<bool>> mp(128, vector<bool>(128, false));

        for(auto &v : mappings)
        {
            mp[v[0]][v[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        if(m > n) return false;

        for(int i = 0; i <= n - m; i++)
        {
            int j = 0;

            for(; j < m; j++)
            {
                char a = s[i + j];
                char b = sub[j];

                if(a != b && !mp[b][a])
                    break;
            }

            if(j == m)
                return true;
        }

        return false;
    }
};
