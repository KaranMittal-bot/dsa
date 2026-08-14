#include<iostream>
#include<vector>
#include<stack>
using namespace std;

void StockSpan(vector<int> Stock , vector <int> span){

    stack<int> s; //* to save the index of every stock fr future comparison

    s.push(0);  //* pushing 0 as index in stack vecause index 0 cannot comapred with any prev value
    span[0]=1;  //* the span of stock[0] will always be 1

    for(int i=1;i<Stock.size();i++){   // from stock[1] to [stock[n-1]

        int currprice = Stock[i]; //for iteration help

        while(!s.empty() && currprice>=Stock[s.top()]){
            s.pop();  //? if any previos stock price was lower than currprice, means in future 
                      //? price comparison, it will be counted off
        }

        if(s.empty()){
            span[i] = i+1;
        }

        else{
            int prevHigh = s.top();  //prevHigh will hold the s.top() value which is index
                                     // of previous highest stock value index
            span[i]= i-prevHigh;     //! this will get us span of currprice stock 
        }

        s.push(i); //* pushing currprice index in stack for future comparisons
    }

    for(int i =0;i<span.size();i++){
        cout<<span[i]<<" ";
    }
}

int main(){

    vector<int> stock = {100,80,60,70,60,85,100};
    vector<int>span={0,0,0,0,0,0,0};

    StockSpan(stock, span);

    return 0;
}