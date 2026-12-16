class Solution {
public:
    bool recursive_search(vector<vector<char>>& board, const string& word, int m, int n, int char_no, int i, int j)
    {
        if(char_no == word.size())
            return true;
        
        int dx[] = {-1,0,1,0};
        int dy[] = {0,-1,0,1};

        for(int k=0; k<4; k++)
        {
            int x = i + dx[k];
            int y = j + dy[k];

            if(x>=0 && x<m && y>=0 && y<n && board[x][y] == word[char_no])
            {
                char temp = board[x][y];
                board[x][y] = '0';

                bool found = recursive_search(board, word, m, n, char_no + 1, x, y);

                board[x][y] = temp;

                if(found)
                    return true;
            }
        }
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();

        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(board[i][j] == word[0])
                {
                    char temp = board[i][j];
                    board[i][j] = '0';

                    bool found = recursive_search(board, word, m, n, 1, i, j);

                    board[i][j] = temp;

                    if(found)
                        return true;
                }
            }
        }
        return false;
    }
};
