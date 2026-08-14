#include<iostream>
#include<vector>
#include<stack>
using namespace std;

void NextGreat(vector<int>& a, vector<int>& ans) {
    stack<int> s;  // stores indices

    for (int i = a.size() - 1; i >= 0; i--) {
        while (!s.empty() && a[s.top()] <= a[i]) {  //! to check whether if stack is empty before comparison
                                                    //*!and if stack is !empty, then we check whether
                                                    //! element on a[s.top()] is smaller or = to a[i]
            s.pop(); //* we pop the top element in stack
        }

        if(s.empty()){  //* if stack is empty, means no bigger element is found, we return -1
            ans[i]=-1;
        }

        else{
            ans[i] = a[s.top()];  //? if stack isn't empty, means we found the element bigger than our
                                  //? a[i] , so we simply add a[s.top()] to our ans[i]
        }

        s.push(i); //*we push current index for future comparisons
    }

    for (int x : ans) {
        cout << x << " ";
    }
}

int main(){

    vector <int> a={6,8,0,1,3}; 
    vector<int> ans = {0,0,0,0,0};
    NextGreat(a, ans);

    return 0;
}