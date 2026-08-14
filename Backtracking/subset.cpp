#include<iostream>
#include<string>
#include<cmath>
using namespace std;

void subseq(int i, string s, string curr){

    if(i==s.length()){
      cout<<"_"<<curr<<" _"<<endl;
        return;
    }

    subseq(i+1 , s , curr + s[i]);

    subseq(i+1 , s , curr);

}

int main(){
    string s = "abc";
    string curr="";

    subseq(0,s,curr);
    cout<<"No. of Sub sequence = "<<pow(2 , s.length());

    return 0;
}