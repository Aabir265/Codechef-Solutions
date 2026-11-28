#include <bits/stdc++.h>
using namespace std;

class DivideByZeroException{
  public:
  const char* what() const{
      return "Division by zero is not allowed";
  }
};
double divide(int A, int B){
    if(B == 0){
        throw DivideByZeroException();
    }
    return (double)A/B;
}
int main() {
    int A, B;
    cin>>A>>B;
    try{
        double ans = divide(A,B);
        cout<<"Result: "<<ans<<endl;
    }
    catch(const DivideByZeroException& e){
        cout<<"Exception: "<<e.what()<<endl;
    }
    return 0;
}