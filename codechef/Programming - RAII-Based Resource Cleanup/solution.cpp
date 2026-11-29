#include <bits/stdc++.h>
using namespace std;

class Resource{
  public:
  Resource(){
      cout<<"Resource Acquired"<<endl;
  }
  ~Resource(){
      cout<<"Resource Released"<<endl;
  }
};

void process(int A){
    Resource r;
    try{
        if(A<0){
           throw "Negative input"; 
        }else{
            cout<<"Processing successful"<<endl;
        }
    }
    catch(const char* err){
        cout<<"Exception: "<<err<<endl;
    }
    
}

int main() {
    int A;
    cin>>A;
    
        process(A);

}