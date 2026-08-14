#include<iostream>
#include<stack>
#include<string>
using namespace std;

void ValidParenthesis(string str){

    stack<char> s;

    for(int i=0 ;i<str.length();i++){  //runs till str lenght
        char ch = str[i];

        if(ch == '(' ||ch == '[' || ch == '{'){  //* if ch has '(' '[' or '{' , then we push it in stack
            s.push(ch);
        }
        
        else{                                    //! if not
            if(s.empty()){                      //? check whether stack is empty, if yes, then return
                cout<<"Invalid Parenthesis";
                return;
            }

            else if(s.top() == '(' && ch == ')' ||  //! If stack not empty . check if the s.top()
                    s.top() == '[' && ch == ']' ||  //? matches the ch or not, if yes
                    s.top() == '{' && ch == '}')    //? then pop() s.top()
            {
                s.pop();
            }
            else{                                   //! If no above case are true
                cout<<"Invalid Parenthesis";        //? then return 
                return;
            }
        }
    }

    if(!s.empty()){                         //! After all iteration, if stack is not empty
        cout<<"INVALID PARENTHESIS!!";      //! means all invalid
        return;
    }else{
        cout<<"Valid Parenthesis";          //? else VALID
    }
}

int main(){

    string str = "()[]{}";

    ValidParenthesis(str);

    return 0;
}