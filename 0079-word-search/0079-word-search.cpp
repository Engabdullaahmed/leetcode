class Solution {
public:
    
    bool exist(vector<vector<char>>& board, string word) {
        
        for(int i = 0 ;i<board.size();i++)
        {
            for(int j = 0 ;j<board[i].size();j++)
            {
                if(board[i][j] == word[0])
                {
                    int x = board.size();
                    int y = board[i].size();
                    vector<vector<bool>>z (x, vector<bool>(y,false )); 
                    if(dfs(i,j,0,board,word,x,y,z))
                    {
                        return true;
                    }
                }
            }
        }
        return false ;
        
    }
    bool dfs(int row, int col, int index, vector<vector<char>>& board, string& word, int lim_x, int lim_y, vector<vector<bool>>& checker)
    {
        if(index == word.size())
        {
            return true; 
        }

        if(row>= lim_x || col>= lim_y || col< 0 || row<0 || checker[row][col] == true || board[row][col] != word[index])
        {
            return false ;
        }
        checker[row][col] = true;
        if(
            dfs(row+1,col,index+1,board,word,lim_x,lim_y,checker)||
            dfs(row,col+1,index+1,board,word,lim_x,lim_y,checker)||
            dfs(row-1,col,index+1,board,word,lim_x,lim_y,checker)||
            dfs(row,col-1,index+1,board,word,lim_x,lim_y,checker)
        )
        {
            return true;
        }
        checker[row][col] = false ;
        return false;
    }

};