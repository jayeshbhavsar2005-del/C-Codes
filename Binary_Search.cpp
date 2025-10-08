#include<iostream>
using namespace std;

int BinarySearch(int *arr, int n, int key){
    int st = 0, end = n-1;
    while(st<=end){
        int mid = (st + end)/2;
        if(arr[mid] == key){
            return mid; 
        }else if(arr[mid] < key){ //we have to find on 2nd half of Array
            st = mid + 1;
        }else { // we have to find on 1st half of Array
            end = mid - 1;
        }
    }
     
    return -1;

}

int main(){
    int arr[] = {2,4,6,8,10,12,14,16};
    int n = sizeof(arr) / sizeof(int); //Size of Array
    int key = 14;
    
   cout << " The Key " << key << " is on "<< BinarySearch(arr, n, key) << "the index Number "<< endl;

    return 0;
}