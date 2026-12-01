
// #include<iostream>
#include "functions.hpp"
#include <stdexcept>
using namespace std;

   

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.

    
    


int sumArray(const int arr[], int n) {
    
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}




int findMax(const int arr[], int n) {
    
    int max = arr[0];
    for(int i =0;i<n;i++){
        if(arr[i]>=max){max = arr[i];}
    }
    return max;
}
void reverseArray(int arr[], int n) {
    int left =0;
    int right = n-1;
    while(left <right){
        int temp = arr[left];
        arr[left]=arr[right];
        arr[right]= temp;
        left++;
        right--;
    }
   
}
bool isSorted(const int arr[], int n) {
    
    for(int i =1;i<n;i++){
        if(arr[i]<arr[i -1]){
            return false;
        }
    }
    return true;
}
int countGreaterThanAverage(const int arr[], int n) {
    int sum = sumArray(arr,n);
    int count = 0;
    for(int i =0;i<n;i++){
        if(arr[i] * n > sum){count++;}

    }
    return count;


}
// int main() {
//     cout << "start" << endl;
//     int arr[5] = {1, 2,4,6,7};
//     cout << sumArray(arr, 2) << endl;
//     cout << findMax(arr, 2) << endl;
//     reverseArray(arr, 2);
//     for(int i =0;i<=2;i++){
//         cout<<arr[i];
//     }    
//     return 0;
// }
