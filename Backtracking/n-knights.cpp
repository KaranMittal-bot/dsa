#include<iostream>
#include<vector>
using namespace std;

void printboard(vector<vector<char>> board){
    int n=board.size();

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
         cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"<---------------->\n"; 
}

bool isSafe(vector<vector<char>> board , int row , int col){

    int n=board.size();

        if(row-2>=0 && col-1 >=0 && board[row-2][col-1]=='N'){
            return false;
        } // . ? . .
          // . . . .
          // . . K .
          // . . . .

        if(row-2>=0 && col+1<n && board[row-2][col+1]=='N'){
            return false;
        } // . . ? .
          // . . . .
          // . K . .
          // . . . .
    

        if(row-1>=n && col-2>=0 && board[row-1][col-2]=='N'){
            return false;
        } // . . . .
          // ? . . .
          // . . K .
          // . . . .

    
        if(row-1>=n && col+2>=0 && board[row-1][col+2]=='N'){
            return false;
        } // . . . .
          // . . . ?
          // . K . .
          // . . . .

    return true;
}                           

void nknights(vector<vector<char>> board , int row){

    int n= board.size();

    if(row==n){//base case
        printboard(board);
        return;
    }

    for(int j=0;j<n;j++){
        if(isSafe(board, row, j)) {
            board[row][j] = 'N';
            nknights(board, row+1);//recursive case
            board[row][j]='.';//backtrack
        }
    }
}

int main(){

    vector<vector<char>> board;
    int n=4;

    for(int i=0;i<n;i++){
        vector<char> newrow;

        for(int j=0;j<n;j++){
            newrow.push_back('.');
        }
        board.push_back(newrow);
    }
    nknights(board, 0);

    return 0;
}