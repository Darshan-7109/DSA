class Solution {
public:
    bool isPalindrome(string s) 
    {
        for(auto& x: s)
        {
            x=tolower(x);
        }
        s.erase(remove_if(s.begin(), s.end(), [](unsigned char c) {
            return !isalnum(c);
        }),
        s.end()
        );
        for(int i=0,j=s.size()-1;i<=j;i++,j--)
        {
            if(s[i]!=s[j])
            {
                return false;
            }
        }
        return true;
    }
};
