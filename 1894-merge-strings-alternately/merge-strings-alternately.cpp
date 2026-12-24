class Solution {
public:
    string mergeAlternately(string word1, string word2)
    {
        int m=word1.size();
        int n=word2.size();
        int i=0;
        int j=0;
        string s="";
        while(i<m&&j<n)
        {
            s+=word1[i];
            s+=word2[j];
            i++;
            j++;
        }
        if(i==m)
        {
            for(int a=j;a<n;a++)
            {
                s+=word2[a];
            }
        }
        else if(j==n)
        {
            for(int a=i;a<m;a++)
            {
                s+=word1[a];
            }
        }
        return s;


        
    }
};