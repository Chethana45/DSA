class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int n= board.size();
        int m=board[0].size();
        vector<vector<int>> temp=board;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int count=0;
                for(int x=-1;x<=1;x++){
                    for(int y=-1;y<=1;y++){
                         int r = i + x, c = j + y;
if(r>=0&&r<n&&c>=0&&c<m){
    if((x != 0 || y != 0) && board[r][c] == 1){
        count++;
    }
}
                    }
                }
                if(board[i][j]==1&&(count<2 || count>3)){
                    temp[i][j]=0;
                }
                if(board[i][j]==0&&count==3){
                    temp[i][j]=1;
                }
            }
        }
        board=temp;
    }
};