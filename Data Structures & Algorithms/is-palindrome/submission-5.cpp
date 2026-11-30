class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;
        int j = s.size()-1;

        while(i<j)
        {
            if(isalnum(s[i]) && isalnum(s[j]))
            {
                if(s[i]>='0' && s[i]<='9')
                {
                    if(s[i]!=s[j])
                    {
                        return false;
                    }
                }

                char a = tolower(s[i]);
                char b = tolower(s[j]);
                if(a!=b)
                {
                    return false;
                }
            }
            else if(isalnum(s[i])==false)
            {
                i++;
                continue;
            }
            else if(isalnum(s[j])==false)
            {
                j--;
                continue;
            }
            i++;
            j--;
        }
        return true;
    }
};
