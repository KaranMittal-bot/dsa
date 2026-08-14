//remove duplicates from a string using recusrsion
#include<iostream>
#include<string>
using namespace std;

int rem_dep(string str ,string ans, int i, int map[26]){

    if(i==str.size()){
        cout<<"ans  : "<<ans<<endl;
        return 0;
    }

    int mapidx = (int)(str[i] - 'a');

if(map[mapidx]){//duplictae
    rem_dep(str, ans, i+1, map);
}
else{ //not duplicate
    map[mapidx]=true;
    rem_dep(str, ans+str[i], i+1, map);
}
}

int main(){
    string str="aabcded";
    string ans="";
    int map[26]={false};
    rem_dep(str,ans,0,map);
    return 0;
}