#include <iostream>
using namespace std;

// Function template to find the maximum element in an array
template<typename T>
 T findMax(const T arr[],const int size){
  T maxElement=arr[0];
  for (int i=0;i<size;i++){
      if (arr[i]>maxElement){
          maxElement=arr[i];
      }
  }
  return maxElement;
}


int main() {
    // Example arrays
    int intArray[] = {5, 12, 3, 8, 9};
    double doubleArray[] = {2.4, 6.7, 1.8, 9.2, 4.5};

    // Calculate the maximum elements using the function template and print the results
    cout << findMax(intArray, 5) << endl;
    cout << findMax(doubleArray, 5) << endl;

    return 0;
}