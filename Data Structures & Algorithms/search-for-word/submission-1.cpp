class Solution {
public:
    bool recursive_search(vector<vector<char>>& board, string& word, const int& m, const int& n, int char_no, int i, int j)
    {
        if(char_no==word.size())
        {
            return true;
        }
        if(i>0 && board[i-1][j]==word[char_no])
        {
            char temp = board[i-1][j];
            board[i-1][j]='0';
            bool a = recursive_search(board,word,m,n,char_no+1,i-1,j);
            if(a==true)
            {
                return true;
            }
            board[i-1][j] = temp;
        }
        if(j>0 && board[i][j-1]==word[char_no])
        {
            char temp = board[i][j-1];
            board[i][j-1]='0';
            bool b = recursive_search(board,word,m,n,char_no+1,i,j-1);
            if(b==true)
            {
                return true;
            }
            board[i][j-1]=temp;
        }
        if(i<m-1 && board[i+1][j]==word[char_no])
        {
            char temp = board[i+1][j];
            board[i+1][j] = '0';
            bool c = recursive_search(board,word,m,n,char_no+1,i+1,j);
            if(c==true)
            {
                return true;
            }
            board[i+1][j] = temp;
        }
        if(j<n-1 && board[i][j+1]==word[char_no])
        {
            char temp = board[i][j+1];
            board[i][j+1] = '0';
            bool c = recursive_search(board,word,m,n,char_no+1,i,j+1);
            if(c==true)
            {
                return true;
            }
            board[i][j+1] = temp;
        }
        return false;

    }
    bool exist(vector<vector<char>>& board, string word) {
        int char_no=1;
        int m = board.size();
        int n = board[0].size();
        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(board[i][j]==word[0])
                {
                    char temp = board[i][j];
                    board[i][j]='0';
                    if(recursive_search(board,word,m,n,char_no,i,j)==true)
                        return true;
                    board[i][j] = temp;
                }
            }
        }
        return false;
    }
};
