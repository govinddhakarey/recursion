#include <iostream>
using namespace std;

int countEven(int arr[], int i, int n) {
    if (i == n) 
        return 0;

    if (arr[i] % 2 == 0)
        return 1 + countEven(arr, i + 1, n);  
    else
        return countEven(arr, i + 1, n);      
}

int main() {
   int arr[] = {1,2,3,4,5};
   cout << countEven(arr,0,5);
}
