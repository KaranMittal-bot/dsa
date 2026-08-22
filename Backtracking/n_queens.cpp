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

    cout<<"----------------\n";
}   

//random commit

bool isSafe(vector<vector<char>> board , int row , int col){

    int n=board.size();

    for(int j=0;j<n;j++){//horizontal safety
        if(board[row][j]=='Q'){
            return false;
        }
    }
    for(int i=0;i<row;i++){//vertical safety
        if(board[i][col] == 'Q'){
            return false;
        }
    }
    
    for(int i=row,j=col ; i>=0 && j>=0 ; i--,j--){//left diagonal 
        if(board[i][j]=='Q'){
            return false;
        }
    }

    for(int i=row, j=col ; i>=0 && j<n ; i-- , j++){//right diagonal
        if(board[i][j]=='Q'){
            return false;
        }
    } 
    return true;
}                           


void nqueens(vector<vector<char>> board , int row){

    int n= board.size();

    if(row==n){//base case
        printboard(board);
        return;
    }

    for(int j=0;j<n;j++){
        if(isSafe(board, row, j)) {
            board[row][j] = 'Q';
            nqueens(board, row+1);//recursive case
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
    nqueens(board, 0);

    if(n<=3){
        cout<<endl<<"<-------- Invalid! No Possible output for n = "<<n<<"--------> \n";
    }
    return 0;
}