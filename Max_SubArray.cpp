#include <iostream>
#include <climits> 
using namespace std;

// Time complexity = O(n^3)
void MaxSubArray(int *arr, int n){
    int MaxSum = INT_MIN;
    for(int start=0; start<n; start++){
        for(int end=start; end<n; end++){
            int currSum = 0;
             for(int i=start; i<=end; i++){
                currSum += arr[i];
             }
             cout << currSum << ",";
             MaxSum = max(MaxSum, currSum);
        }
        cout << endl;
    }
    cout << "Maximum SubArray Sum = " << MaxSum << endl;
}

// Optimized Approch for MaxSubARRAY  , Time Complexity = O(n^2)
void MaxSubArray2(int *arr,int n){
int MaxSum = INT_MIN;
    for(int start=0; start<n; start++){
        int currSum = 0;
        for(int end=start; end<n; end++){
            currSum += arr[end];
            MaxSum = max(MaxSum,currSum);
        }
    }
    cout << "Maximum SubArray Sum = " << MaxSum << endl;
}

// Kadane's Algorithm , Time Comp = O(n)
void MaxSubArray3(int *arr, int n){
    int MaxSum = INT_MIN;
    int currSum = 0;

    for(int i=0; i<n; i++){
        currSum += arr[i];
        MaxSum = max(MaxSum, currSum);
        if(currSum < 0){
            currSum = 0;
        }
    }
    cout << "Maximum SubArray Sum = " << MaxSum << endl;
}

int main(){
    int arr[] = {2,-3,6,-5,4,2};
    int n = sizeof(arr) / sizeof(int);

    // MaxSubArray(arr, n);
    // MaxSubArray2(arr, n);
    MaxSubArray3(arr, n);

    return 0;
}