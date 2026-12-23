class Solution 
{
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        unordered_map<int,int>mp;
        for(int i : nums)
        {
            mp[i]++;
        }
        vector<pair<int,int>>sorted(mp.begin(),mp.end());
        sort(sorted.begin(),sorted.end(),[](const auto& a, const auto& b)
        {
            if(a.second != b.second)
                return a.second > b.second;
            return a.first < b.first;
        });
        vector<int>ans;
        for(int i = 0; i < k; i++)
        {
            ans.push_back(sorted[i].first);
        }
        return ans;
    }
};
