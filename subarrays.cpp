#include<iostream>
using namespace std;

void subArrays(int *arr, int n){
    for(int start=0; start<n; start++){ // n times will run
        for(int end=start; end<n; end++){ // n times will run
            // cout << "(" << start << "," << end << ")";
            for(int i=start; i<=end; i++){ // n times will run
                cout << arr[i];
            }
            cout << ",";
        }
        cout << endl;
    } 
    cout << endl;
}

int main(){
    int arr[5] = {1,2,3,4,5};
    int n = 5;

    subArrays(arr, n); 
    // Time Complexity = O(n^3)
    return 0;
}