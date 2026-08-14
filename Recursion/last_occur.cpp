#include<iostream>
#include<vector>
using namespace std;

int lastOccur(int arr[], int n, int i, int key){
    if(i < 0){ // base case
        return -1; 
    }
    if(arr[i] == key){ // key found
        return i; 
    }
    return lastOccur(arr, n, i - 1, key); // recursive case
}

int main(){
    
    int vec[6] = {1, 2, 3, 4, 2, 5};
    int n = sizeof(vec)/sizeof(vec[0]);
    int key = 2;
    int index = lastOccur(vec, n, n - 1, key);

    if(index != -1){
        cout << "Last occurrence of " << key << " is at index " << index << endl;
    } else {
        cout << key << " not found in the array" << endl;
    }
    return 0;
}