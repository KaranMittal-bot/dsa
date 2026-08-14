#include<iostream>
using namespace std;

void swap(int *a , int *b){//swap functiom
    int temp=0;

    temp=*a;
    *a=*b;
    *b=temp;
}

int partition(int arr[], int si, int ei){//function where we partition the array
    int i=si-1;
    int pivot=arr[ei];
    
    for(int j=si ; j<ei ; j++){//traversing the array
        if(arr[j] <= pivot){
            i++;
            swap(&arr[i] , &arr[j]);
        }
    }
    swap(&arr[i+1] , &arr[ei]);//swapping the pivot element to its correct position
    return i+1;
}

void quick_sort(int *arr, int si, int ei){//function to perform quick sort
    if(si>=ei){//base case
        return;
    }
    int pivot_idx= partition(arr, si, ei);//getting the pivot index
    quick_sort(arr, si, pivot_idx-1);
    quick_sort(arr , pivot_idx+1, ei);
}

void print_arr(int arr[], int n){//function to print the array
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[6]= {3,2,6,7,5,4};
    int n= sizeof(arr)/sizeof(arr[0]);

    quick_sort(arr, 0 , n-1);
    print_arr(arr, n);

    return 0;
}