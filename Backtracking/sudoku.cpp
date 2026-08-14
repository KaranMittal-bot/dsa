#include<iostream>
using namespace std;

void print_sud(int sudoku[][9], int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<sudoku[i][j]<<" ";
        }
        cout<<endl;
    }
}

bool isSafe(int sudoku[][9], int row, int col, int digit, int n){

    int subGridRow = (row / 3) * 3;
    int subGridCol = (col / 3) * 3;

    for(int j=0;j<n;j++){//horizontal check
        if(sudoku[row][j]==digit){
            return false;
        }
    }

    for(int i=0;i<n;i++){ //vertical check
        if(sudoku[i][col]==digit){
            return false;
        }
    }

    for(int i=subGridRow; i<=subGridRow+2; i++){//subgrid horizontal
        for(int j=subGridCol ; j<=subGridCol+2 ;j++){//subgrid vertical
            if(sudoku[i][j] == digit){
                return false;
            }
        }
    }
    return true;
}

bool solve(int sudoku[][9] , int row, int col, int n){
    if(row==n){
        cout<<"!---------------!"<<endl;
        print_sud(sudoku, n);
        cout<<"!---------------!"<<endl;
        return true;
    }

    int nextRow =  row;
    int nextCol = col+1;

    if(nextCol>=9){
        nextRow = row+1;
        nextCol = 0;
    }

    if(sudoku[row][col] != 0){
        return solve(sudoku, nextRow, nextCol, n);
    }

    for(int digit=1 ; digit<=9; digit++){

        if(isSafe(sudoku, row, col, digit, n)){
            sudoku[row][col]=digit;
            if(solve(sudoku, nextRow, nextCol, n)){
                return true;
            }
            sudoku[row][col]=0;
        }
    }

    return false;
}

int main(){

    int sudoku[9][9] = { {0, 0, 8, 0, 0, 0, 0, 0, 0},
                         {4, 9, 0, 1, 5, 7, 0, 0, 2},
                         {0, 0, 3, 0, 0, 4, 1, 9, 0},
                         {1, 8, 5, 0, 6, 0, 0, 2, 0},
                         {0, 0, 0, 0, 2, 0, 0, 6, 0},
                         {9, 6, 0, 4, 0, 5, 3, 0, 0},
                         {0, 3, 0, 0, 7, 2, 0, 0, 4},
                         {0, 4, 9, 0, 3, 0, 0, 5, 7},
                         {8, 2, 7, 0, 0, 9, 0, 1, 3}};

    solve(sudoku, 0,0, 9);

    return 0;
}