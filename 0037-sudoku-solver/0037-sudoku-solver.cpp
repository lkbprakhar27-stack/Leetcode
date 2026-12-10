class Solution {
public:

bool isSafe(vector<vector<char>> &board,int row,int col,char digit){
//for horizontal
int n=board.size();
for(int j=0;j<n;j++){
if(board[row][j]==digit){
    return false;
}
}
//for vertical
for(int i=0;i<n;i++){
if(board[i][col]==digit){
    return false;
}
}
//for 3*3 grid
int startrow=(row/3)*3;
int startcol=(col/3)*3;
for(int i=startrow;i<=startrow+2;i++){
    for(int j=startcol;j<=startcol+2;j++){
        if(board[i][j]==digit){
            return false;
        }
    }
}
return true;
}



void printsudoku(vector<vector<char>>&board){
    int n=board.size();
    cout<<"[";
    for(int i=0;i<n;i++){
        cout<<"[";
        for(int j=0;j<n;j++){
            cout<<board[i][j]<<",";
        }
        cout<<"]";
    }
    cout<<"]";
}

bool sudokusolver(vector<vector<char>> &board,int row,int col){
    int n=board.size();
    if(row==9){
        printsudoku(board);
        return true;
    }
    int  nextrow=row;
   int  nextcol=col+1;
    if(col+1==9){
        nextrow=row+1;
        nextcol=0;
    }
    if(board[row][col]!='.'){
       return sudokusolver(board,nextrow,nextcol);
    }
    for(char digit='1';digit<='9';digit++){
       if(isSafe(board,row,col,digit)){
        board[row][col]=digit;
       
        if(sudokusolver(board,nextrow,nextcol)){
            return true;
        }
        board[row][col]='.';   
    }
 }
    return false;
}
    void solveSudoku(vector<vector<char>>& board) {
        sudokusolver(board,0,0);
    }
};