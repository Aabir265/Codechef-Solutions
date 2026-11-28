#include <iostream>
using namespace std;
int main() {
    try {
        try {
            throw exception();
        }catch (exception e){
        cout << "Caught inner exception: " << e.what() << endl;}
        throw "outer exception";
        }catch (const char* e){
        cout << "Caught outer exception: " << e << endl;}
        return 0;
}