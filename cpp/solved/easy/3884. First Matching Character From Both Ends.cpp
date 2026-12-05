class Solution 
{
public:
    int firstMatchingIndex(string s) 
    {
        short sz = s.size();
        for (short i = 0; i <= sz / 2; ++i)
        {
            if (s[i] == s[sz - 1 - i])
                return i;
        }

        return -1;
    }
};
