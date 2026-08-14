//print all possible paths

#include<iostream>
#include<vector>
#include<string>
using namespace std;

void solve_maze(int maze[][5], int row, int col, string path, vector<vector<bool>> &visited, int n){
    if(row==n-1 && col==n-1){//basecase
        cout<<path<<endl;
        return;
    }

    if(row<0 || col<0 || row>=n || col>=n || maze[row][col]==0 || visited[row][col]==true){
        return;
    }

    visited[row][col]=true;

    solve_maze(maze, row+1, col, path+" D ", visited, n);//move dowm

    solve_maze(maze, row, col+1, path+" R ", visited, n);//move right

    solve_maze(maze, row-1, col, path+" U ", visited, n);//move up

    solve_maze(maze, row, col-1, path+" L ", visited, n);//move left

    visited[row][col]=false;//backtrack
}

int main(){
    int maze[5][5]={{ 1, 1, 0, 1, 0},
                    { 1, 1, 1, 1, 0},
                    { 0, 1, 0, 1, 1},
                    { 1, 1, 1, 0, 1},
                    { 0, 0, 1, 1, 1}};

    vector<vector<bool>> visited(5, vector<bool>(5, false));

    string path="";

    solve_maze(maze, 0, 0, path, visited, 5);

    return 0;
}