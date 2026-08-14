// write a binary serach recurive function
//practice ques
#include<iostream>
using namespace std;

int binarySearch(int arr[], int start, int end, int key) {
    if(start > end) {
        return -1;  // key not found
    }

    int mid = start + (end - start) / 2; // safer than (start+end)/2

    if(arr[mid] == key) {
        return mid;
    }
    else if(key < arr[mid]) {
        return binarySearch(arr, start, mid - 1, key);
    }
    else {
        return binarySearch(arr, mid + 1, end, key);
    }
}

int main(){
    int arr[5]={1,2,3,4,5};
    cout<<binarySearch(arr, 5,4, 1 );

    return 0;
}
