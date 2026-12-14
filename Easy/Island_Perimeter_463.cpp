class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) 
    {
        int per=0;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[i].size();j++)
            {
                int uflag=0,dflag=0,lflag=0,rflag=0;
                if(grid[i][j]==0)
                {
                    continue;
                }
                else
                {
                    if(j-1==-1)
                    {
                        per++;
                        lflag++;
                    }
                    if(j+1==grid[i].size())
                    {
                        per++;
                        rflag++;
                    }
                    if(i-1==-1)
                    {
                        per++;
                        uflag++;
                    }
                    if(i+1==grid.size())
                    {
                        per++;
                        dflag++;
                    }
                    if(uflag==0)
                    {
                        if(grid[i-1][j]==0)
                        {
                            per++;
                        }
                    }
                    if(dflag==0)
                    {
                        if(grid[i+1][j]==0)
                        {
                            per++;
                        }
                    }
                    if(lflag==0)
                    {
                        if(grid[i][j-1]==0)
                        {
                            per++;
                        }
                    }
                    if(rflag==0)
                    {
                        if(grid[i][j+1]==0)
                        {
                            per++;
                        }
                    }
                }
            }
        }
        return per;
    }
};
