class Solution 
{
public:
    vector<vector<int>> threeSum(vector<int>& nums) 
    {
        unordered_map<int,int>mp;
        set<vector<int>> uniqueTriplets;
        for(int i : nums)
        {
            mp[i]++;
        }    
        for(int i = 0; i < nums.size(); i++)
        {
            for(int j = i+1 ; j < nums.size(); j++)
            {
                mp[nums[i]]--;
                mp[nums[j]]--;
                int target = -(nums[i] + nums[j]);
                if(mp[target] > 0)
                {
                    vector<int> triplet = {nums[i], nums[j], target};
                    sort(triplet.begin(), triplet.end());
                    uniqueTriplets.insert(triplet);
                }
                mp[nums[i]]++;
                mp[nums[j]]++;
            }
        }
        vector<vector<int>> ans(uniqueTriplets.begin(), uniqueTriplets.end());
        return ans;
    }
};