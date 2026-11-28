#include <iostream>
using namespace std;

int main() {
    try {
        cout << "Before exception
";
        throw 10;
        cout << "This will not execute
";
    } catch (int e) {
        cout << "Caught exception: " << e << endl;
    }
    cout << "After catch block
";
    return 0;
}