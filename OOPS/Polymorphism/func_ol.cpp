#include<iostream>
using namespace std;
                                            // function overloading
class sum{
    public:
    int add(int a, int b){
        return a+b;
    }
    float add(float a, float b){
        return a+b;
    }
};

int main(){
    sum s;
    cout<<s.add(2,3)<<endl;
    cout<<s.add(2.5f,3.5f)<<endl;
    return 0;
}