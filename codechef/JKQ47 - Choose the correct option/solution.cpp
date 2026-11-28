#include <iostream>
using namespace std;

template <typename T>
void func(T x) {
    cout << "General template" << endl;
}

template <>
void func<int>(int x) {
    cout << "Specialized template for int" << endl;
}

int main() {
    func(10);
    func(10.5);
    return 0;
}