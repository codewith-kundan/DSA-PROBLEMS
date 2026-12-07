class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> Groupset;
        for(auto n:strs)
        {
            string temp=n;
            sort(temp.begin(),temp.end());
            Groupset[temp].push_back(n);
        }
        vector<vector<string>> ans;
        for(auto n:Groupset)
        {
            ans.push_back(n.second);
        }
        return ans;

        
    }
};
