#include<iostream>
using namespace std;

int main(){
    int a=14;
    int *ptr = &a;

//Increment & Decrement Operator
    cout << ptr << "\n"; 
    // ptr++; // int (4 bytes) will skip 
    // cout << ptr << "\n";
    // ptr--; // Privious  int (4 bytes) will skip
    // cout << ptr << "\n";

//Addition & Substraction of Constant 
    ptr = ptr + 3;
    cout << (ptr-3) << "\n";   //  3*int(4bytes) = 12 bytes will skip

    return 0;
}