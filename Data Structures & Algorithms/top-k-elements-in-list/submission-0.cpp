class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> arr;
        for(auto n:nums)
        {
            arr[n]++;
        }
        vector<pair<int,int>> freq(arr.begin(),arr.end());

        sort(freq.begin(),freq.end(),
        [](auto a,auto b)
        {
        return a.second > b.second;
        });
        vector<int> ans;
        for(int i=0;i<k;i++)
        {
            ans.push_back(freq[i].first);
        }
        return ans;

        
    }
};
