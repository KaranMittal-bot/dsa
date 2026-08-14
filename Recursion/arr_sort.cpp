#include<iostream>
using namespace std;

int check(int arr[] , int n , int i){

    if(arr[i] > arr[i+1]){ 
        return false;
    }

    if(i == n-1){ //base case
        return true; 
    }

    return check(arr, n, i+1); // recursive case
}

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr)/sizeof(arr[0]);

    if(check(arr, n, 0)){ //0 here is the starting index (i)
        cout << "Array is sorted" << endl;
    } else {
        cout << "Array is not sorted" << endl;
    }

    return 0;
}