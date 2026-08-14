//write a recursive function for print all the indexs it's present for a given key
//practice ques
#include<iostream>
#include<string>
using namespace std;

void index(int arr[], int i , int n, int key, string &ans){
    if(i==n){
        return;
    }

    if(arr[i] == key){
      ans += to_string(i) + " , ";
    }
    
    index(arr, i+1, n, key, ans);
}

int main(){
    string ans = "";
    int arr[5]= {1,2,3,2,4};

    index(arr, 0,5,2,ans);
    cout<<ans;

    return 0;
}