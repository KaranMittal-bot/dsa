#include <iostream>
#include<vector>
using namespace std;
int main() {
    
    int rows , cols;
    
    vector<int> vec1={1,2,3};
    
    for(int i : vec1){
        cout<<i<<" ";
    }
    cout<<endl<<"size = "<<vec1.size()<<endl<<"capacity = "<<vec1.capacity();
    
    vec1.push_back(4);
    
    cout<<endl<<"size = "<<vec1.size()<<endl<<"capacity = "<<vec1.capacity();

    return 0;
}