class Solution {
    void dfs(int n, int m , vector<vector<int>>&vis,vector<vector<char>>& board , int delrow[] , int delcol[]){
       
         int n1 = board.size();
        int m1 = board[0].size();
 vis[n][m] =1;
        for(int i =  0 ;i<4 ;i++){
            int nrow = n + delrow[i];
            int ncol = m  + delcol[i];
            if(nrow >= 0 && nrow < n1 && ncol >= 0 && ncol < m1 &&  !vis[nrow][ncol] && board[nrow][ncol] == 'O'){
                dfs( nrow , ncol ,vis, board, delrow ,delcol);
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        int n  = board.size();
        int m  = board[0].size();
        int delrow[] = {-1 ,  0 , +1 , 0};
        int delcol[] = {0 ,+1,0,-1};
if(board.empty()) return;
        vector<vector<int>>vis(n , vector<int>(m,0));
        for(int j = 0 ;j<m ;j++){
            if(!vis[0][j]&& board[0][j] == 'O'){
                dfs(0 , j  ,vis, board ,delrow,delcol);
            }
            if(!vis[n-1][j] && board[n-1][j] == 'O'){
                dfs(n-1,j,vis,board ,delrow ,delcol);
            }
        }
        for(int i = 0 ;i<n ;i++){
            if(!vis[i][0]&& board[i][0] == 'O'){
                dfs(i , 0  ,vis, board ,delrow,delcol);
            }
            if(!vis[i][m-1] && board[i][m-1] == 'O'){
                dfs(i,m-1,vis,board ,delrow ,delcol);
            }
        }
        for(int  i = 0 ;i< n;i++){
            for(int j = 0 ;j<m;j++){
                if(!vis[i][j] && board[i][j]=='O'){
                    board[i][j] ='X';
                }
            }
        }
        // return board;
    }
};