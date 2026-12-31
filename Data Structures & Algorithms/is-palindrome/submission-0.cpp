class Solution 
{
public:
    bool isPalindrome(string s) 
    {
        string temp = "";
        for(int i = 0; i < s.length(); i++)
        {
            if(isalnum(s[i]))
            {
                temp += tolower(s[i]);
            }
        }

        string rev = temp;

        reverse(rev.begin(), rev.end());

        if(temp == rev)
            return true;
        else
            return false;
    }
};