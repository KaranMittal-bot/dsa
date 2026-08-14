#include<iostream>
using namespace std;

int rotated_search(int arr[], int n, int key){

    int left=0;
    int right= n-1;
    

    while(left<=right){
        int mid= left+(right-left)/2;

        if(arr[mid]==key){
            return mid;
        }

        if(arr[left]<=arr[mid]){//left sorted
            if(key>=arr[left] && key<arr[mid]){
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }
        else{//right sorted
            if(key>arr[mid] && key<=arr[right]){
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
    }
    return -1;
}

int main(){
    int arr[7]={4,5,6,7,1,2,3};
    int n= sizeof(arr)/sizeof(arr[0]);
    
    int ans= rotated_search(arr, n, 2);

    if(ans != -1){
        cout<<"Key found at = "<<ans<<endl;
    }
    else{
        cout<<"key not found";
    } 
    return 0;
}
