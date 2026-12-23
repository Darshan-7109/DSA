class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) 
    {
        for(int i=0;i<9;i++)
        {
            unordered_map<char,int> map;
            for(int j=0;j<9;j++)
            {
                if(board[i][j]=='.')
                {
                    continue;
                }
                if(map.contains(board[i][j]))
                {
                    return false;
                }
                map[board[i][j]]=1;
            }
        }
        for(int j=0;j<9;j++)
        {
            unordered_map<char,int> map;
            for(int i=0;i<9;i++)
            {
                if(board[i][j]=='.')
                {
                    continue;
                }
                if(map.contains(board[i][j]))
                {
                    return false;
                }
                map[board[i][j]]=1;
            }
        }
        for(int i=0;i<9;i+=3)
        {
            for(int j=0;j<9;j+=3)
            {
                unordered_map<char,int> map;
                for(int a=i;a<i+3;a++)
                {
                    for(int b=j;b<j+3;b++)
                    {
                        if(board[a][b]=='.')
                        {
                            continue;
                        }
                        if(map.contains(board[a][b]))
                        {
                            return false;
                        }
                        map[board[a][b]]=1;
                    }
                }
            }
        }
        return true;
    }
};
