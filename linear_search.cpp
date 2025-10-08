#include<iostream>
using namespace std;

int LinearSearch(int *arr, int key, int n){ // we can also use arr[]
    for(int i=0; i<n; i++){
        if(arr[i] == key){
            return i;
        }    
    }
    return -1;
}

int main(){
    int arr[] = {1,5,8,10,14,20};
    int n = sizeof(arr) / sizeof(int);
    int key = 20;

    cout << LinearSearch(arr, key, n) << endl;

    return 0;
}