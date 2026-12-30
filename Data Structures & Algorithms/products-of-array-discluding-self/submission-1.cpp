class Solution 
{
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        vector<int>left;
        vector<int>right;
        vector<int>final;
        int total = 1;
        for(int i = 0; i < nums.size(); i++)
        {
            total *= nums[i];
            left.push_back(total);
        }
        total = 1;
        for(int i = nums.size() - 1; i >= 0; i--)
        {
            total *= nums[i];
            right.push_back(total);
        }
        reverse(right.begin(),right.end());
        for(int i = 0; i < nums.size(); i++)
        {
            if(i == 0)
                final.push_back(right[i+1]);
            else if (i == nums.size() - 1)
                final.push_back(left[i-1]);
            else
            {
                final.push_back(left[i-1]*right[i+1]);
            }
        }
        return final;
    }
};
