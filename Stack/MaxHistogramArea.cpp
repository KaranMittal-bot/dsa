#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

int MaxHistogramArea(vector<int>heights){

    int n = heights.size();  // simply initializing n as size of hieghts for ease of work
    stack<int> s;
    vector<int> nsl(n);     // made vector nsl(next smallest left) of size n
    vector<int> nsr(n);     // made vector nsr (next smallest right) of size n

    //! NSL(NEXT SMALLER LEFT) CALCULATION
    nsl[0] = -1;            //* initializing -1 at indx 0 of nsl because no left element exist for that index
    s.push(0);              //* pushing in index 0 

    for(int i=1;i<n;i++){   // from index 1 to n
        int curr = heights[i];

        while(!s.empty() && curr <= heights[s.top()]){  //* will run till either stack gets empty or heights[s.top()] is bigger than curr
            s.pop();                                    //pops 
        }

        if(s.empty()){                                  //* if stack is empty
            nsl[i]= -1;                                 // TODO initialize nsl[i] as -1
        }
        else{                                           //! ELSE
            nsl[i]= s.top();                            //? we found our nsl
        }

        s.push(i);                                      //* push in the index for future comparisons
    }



    while(!s.empty()){                                  //!  emptying the stack for nsr 
        s.pop();
    }


    //! nsr(next smaller right) calculation
    s.push(n-1);                                        //* in nsr, we go from right to left (backwards)

    nsr[n-1] = n;                                       //? This is time we don't initialize not found as -1 , but n

    for(int i = n-2;i>=0;i--){                           
        int curr = heights[i];

        while(!s.empty() && curr <= heights[s.top()]){  //* will run till either stack gets empty or heights[s.top()] is bigger than curr
            s.pop();
        }

        if(s.empty()){                                  //? if stack is empty
            nsr[i] = n;                                 //TODO : initialize nsr[i] as n , not -1
        }

        else{                                           //! ELSE
            nsr[i] = s.top();                           //? we found our nsr
        }

        s.push(i);
    } 


    //! CALCULATING MAXAREA OF HISTOGRAM 
    int maxArea =0;

    for(int i=0;i<n; i++){
        int area=0;
        int width = nsr[i] - nsl[i] -1;                 //? fORMULA for width 

        area = heights[i] * width;                      //? BASIC formula of area

        maxArea = max(maxArea , area);                  //! calculates max of maxArea and max
    }

    return maxArea;                                     //* FINALLY WE GOT OUR MAX AREA OF HISTOGRAM
}

int main(){

    vector<int> heights ={2,1,5,6,2,3};

    cout<<"Max area of histogram is : "<<MaxHistogramArea(heights);

    return 0;
}