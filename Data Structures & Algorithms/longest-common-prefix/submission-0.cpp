class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        int n1=strs[0].size();
        string  ans;
        for(int i=0;i<n1;i++)
        {
            for(int j=0;j<n;j++)
            {
                char A=strs[0][i];
                if(strs[j][i]!=strs[0][i])
                {
                    return ans;
                }
            }
            ans.push_back(strs[0][i]);
        }
        return ans;
        
    }
};