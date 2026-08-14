#include<iostream>
#include<stack>
#include<string>
using namespace std;

void duplicateCheck(string str){
    stack<char>s;

    for(int i=0;i<str.length();i++){

        char ch = str[i];

        if(ch != ')'){  //! if any char that isn't closing parenthesis ')'
            s.push(ch); //? we push it, whether it's a || b || + || '('
        }
        else{                               //! if char is closing parenthesis')'
            if(s.top() == '('){             //? we first check if s.top() has '(' , if yes
                cout<<"Duplicate Found!";   //* then we can say it's duplicate 
                return;
            }

            while(s.top() != '('){          //*  if s.top() didn't had '(' , 
                                            //TODO then we run while till s.top() has '(' 
                s.pop();                    //* s.pop() when s.top() don't have '('
            }
            s.pop();                        //! POP THE '(' too
        }                                   //? Now, what happens is loop will run again if any 
    }                                       //? '(' || ') exist , if '(' exist just after 
                                            //? s.pop() at line 26 , then if condition at line 27
                                            //? will be true and we can say it has duplicate
    cout<<"Duplicate not found";            //! else duplicate never existed
}

int main(){
    string str = "(a+b)";
    duplicateCheck(str);

    return 0;
}