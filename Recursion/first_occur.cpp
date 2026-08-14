#include<iostream>
#include<vector>
using namespace std;   

int firstOccur(int arr[], int n, int i, int key){
    if(i == n){ // base case
        return -1; 
    }
    if(arr[i] == key){ // key found
        return i; 
    }
    return firstOccur(arr, n, i + 1, key); // recursive case
}

int main(){
    
    int vec[6] = {1, 2, 3, 4, 2, 5};
    int n = sizeof(vec)/sizeof(vec[0]);
    int key = 2;
    int index = firstOccur(vec, n, 0, key);

    if(index != -1){
        cout << "First occurrence of " << key << " is at index " << index << endl;
    } else {
        cout << key << " not found in the array" << endl;
    }
    return 0;
}