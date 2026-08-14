#include <iostream>
#include<vector>
using namespace std;
int main() {
    
    int rows , cols;
    
    vector< vector<int>> vec1 = { {1,2,3},
                                  {4,5,6},
                                  {7,8,9} };
                                    // this is the way to declare a 2d vector
    

    cout<<"With equal no of cols and rows"<<endl;
    for(int i=0;i<vec1.size();i++){
                                    // vec1[i] --> ith row
        for(int j=0;j<vec1[i].size();j++){
                                    // j<vec1[i].size() returns the size of ith row which helps in iterating the j loop
            cout<<vec1[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"With variable no of cols and rows"<<endl;

    vector< vector<int>> vec2 = { {1,2,3},
                                  {4,5},
                                  {6,7,8,9} };
                                    // this is the way to declare a 2d vector with variable number of columns in each row

    for(int i=0;i<vec2.size();i++){
                                    // vec2[i] --> ith row
        for(int j=0;j<vec2[i].size();j++){
                                    // j<vec2[i].size() returns the size of ith row which helps in iterating the j loop
            cout<<vec2[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}