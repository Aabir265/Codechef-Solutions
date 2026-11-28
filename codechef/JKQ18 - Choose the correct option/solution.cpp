#include <iostream>
using namespace std;

int main() {
    try {
        throw 3.14;
    } catch (int e) {
        cout << "Caught exception: " << e << endl;
    }
    cout << "Program continues...
";
    return 0;
}