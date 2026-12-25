class Solution 
{
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int total = 1;
        int zeroCount = 0;
        int n = nums.size();
        vector<int> ans;

        for(int i : nums) 
        {
            if(i == 0) 
            {
                zeroCount++;
            }
            else 
            {
                total *= i;
            }
        }

        for(int i : nums) 
        {
            if(zeroCount > 1) 
            {
                ans.push_back(0);
            }
            else if(zeroCount == 1) 
            {
                if(i == 0) 
                {
                    ans.push_back(total);
                }
                else 
                {
                    ans.push_back(0);
                }
            }
            else 
            {
                ans.push_back(total / i);
            }
        }

        return ans;
    }
};