#include<iostream>
using namespace std;

int reverseArr(int *arr, int n){
    for(int i=0; i<n; i++){
      cout << arr[i] << ",";
    }
    cout << endl;
}

int main(){
    int arr[] = {1,2,3,4,5,6};
    int n = sizeof(arr) / sizeof(int);

    // Reverse With Extra Space
    // int copyArr[n];
    // for(int i=0; i<n; i++){
    //     int j = n-i-1;
    //     copyArray[i] = arr[j];
    // }

    // for(int i=0; i<n; i++){
    //     arr[i] = copyArr[i];
    // }

    // Reverse without extra space

    int start = 0, end = n-1;

    while(start < end){
        //Swap -->>
        // int temp = arr[start];
        // arr[start] = arr[end];  
        // arr[end] = temp;

        swap(arr[start], arr[end]);

        start++;
        end--;
    }


    reverseArr(arr, n);

    return 0;
}