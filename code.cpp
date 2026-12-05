#include <iostream>
#include<climits>
using namespace std;

int secondLargest(int arr[], int n){
    int first = INT_MIN;
    int second = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>first){
            second = first;
            first = arr[i];
        }else if(arr[i]<first && arr[i]>second){
            second = arr[i];

        }

    }return second;
}

int main() {
    int arr[] = {2, 5, 2, 8, 2, 9, 2};
    int n = sizeof(arr) / sizeof(int);
    cout << secondLargest(arr, n);
    
}
