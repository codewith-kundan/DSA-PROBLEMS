class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())
        {
            return false;
        }
        map<char,int> freq1;
        for(auto n:s)
        {
            freq1[n]++;
        }
         map<char,int> freq2;
        for(auto n:t)
        {
            freq2[n]++;
        }
        for(auto n:freq1)
        {
            if(freq1[n.first]!=freq2[n.first] || freq1[n.second]!=freq2[n.second])
            {
                return false;
            }
        }
        return true;


    }
};
