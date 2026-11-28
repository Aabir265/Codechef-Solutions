#include <bits/stdc++.h>
using namespace std;


int main() {
try{
    int N;
    cin>>N;
    if(N>0){
        cout<<"Square Root: "<<pow(N,0.5);
    }
    else{
        try{
            throw "Negative number not allowed";
        }catch(const char*e){
            cout<<"Exception Caught: "<<e;
            
        }
    }
}
    catch(...){}
}