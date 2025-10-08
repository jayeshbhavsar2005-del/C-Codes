#include<iostream>
using namespace std;

int main(){
    int n = 5;
    int arr[n] = {7, 4, 8, 12, 3};
    int max = arr[0];
    int min = arr[0];

    for(int i=0; i<n; i++){
        if(arr[i] > max){
             max = arr[i];
        }

        if(arr[i] < min){
            min = arr[i];
        }
    }
    cout << "Largest = " << max << endl;
    cout << "Minimum = " << min << endl;
    
    return 0;
}