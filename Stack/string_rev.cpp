#include<iostream>
#include<stack>
#include<string>
using namespace std;

string str_rev(string str){//O(n)
    
    string ans;

    stack<char>s;

    for(int i=0;i<str.size();i++){
        s.push(str[i]);
    }

    while(!s.empty()){
        char top = s.top();
        ans += top;
        s.pop();
    }
    return ans;
}

int main(){
    
    string str ="abcd";

    cout<<str_rev(str);

    return 0;
}