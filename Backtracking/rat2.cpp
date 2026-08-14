//print no. of possible paths

#include<iostream>
#include<vector>
#include<string>
using namespace std;

int solve(int maze[][5], int row, int col, vector<vector<bool>> &vis, int n){
    if(row==n-1 && col==n-1){
        return 1;
    }

    if(row<0 || col<0 || row>=n || col>=n || maze[row][col]==0 || vis[row][col]==true){
        return 0;
    }

    vis[row][col]=true;

    int total=0;

    total+= solve(maze, row+1, col, vis, n);
    total+= solve(maze, row-1, col, vis, n);
    total+= solve(maze, row, col+1, vis, n);
    total+= solve(maze, row, col-1, vis, n);

    vis[row][col]=false;
    return total;
}

int main(){
    int maze[5][5]={{ 1, 1, 0, 1, 0},
                    { 1, 1, 1, 1, 0},
                    { 0, 1, 0, 1, 1},
                    { 1, 1, 1, 0, 1},
                    { 0, 0, 1, 1, 1}};

    vector<vector<bool>> visited(5, vector<bool>(5, false));

    int path=0;

    cout<<"Possible paths= "<<solve(maze, 0, 0, visited, 5);

    return 0;
}