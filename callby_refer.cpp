#include<iostream>
using namespace std;


void func(int arr[]){
    arr[0] = 1000;
}

void func2(int *ptr){
    ptr[0] = 1000;
}
int main(){
    int arr[] = {1,2,3,4,5};
    // cout << *arr << endl; // arr[0] 
    // cout << *(arr+1) << endl; // arr[1]

    func(arr);
    cout << arr[0] << endl; // passing array name is equivalent to passing pointer

    func2(arr);
    cout << arr[0] << endl;

    return 0;
}