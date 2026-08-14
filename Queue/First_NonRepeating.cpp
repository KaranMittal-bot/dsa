#include<iostream>
#include<queue>
using namespace std;

char NonRepeat(string str){
    char freq[26]={0};
    queue<char> q;

    for(int i=0;i<str.length();i++){
        char ch=str[i];
        q.push(ch);
        freq[ch-'a']++;

        while(!q.empty() && freq[q.front()-'a'] > 1){
            q.pop();
        }
    }

    if(q.empty()){
        return -1;
    }

    return q.front();
}

int main(){

    string str ="aabccxb";

    cout<<"Non repeating char = "<<NonRepeat(str);
    return 0;
}