class Solution {
public:
    void recursive_func(vector<string>& ans, string& temp, int open, int close, const int n)
    {
        if(open==n && close==n)
        {
            ans.push_back(temp);
            return;
        }

        if(open<n)
        {
            temp.push_back('(');
            recursive_func(ans, temp, open+1, close, n);
            temp.pop_back();
        }
        if(close<open)
        {
            temp.push_back(')');
            recursive_func(ans, temp, open, close+1, n);
            temp.pop_back();
        }
    }
    vector<string> generateParenthesis(int n)   
    {
        vector<string> ans;
        string temp;
        int open = 0;
        int close = 0;
        recursive_func(ans, temp, open, close, n);
        return ans;

        
    }
};
