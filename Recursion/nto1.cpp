#include<iostream>
using namespace std;

void nto1(int n){
    if(n > 0){
        cout << n << " ";
        nto1(n - 1); 
    }
}

int main(){
    int n;
    cin >> n;
    nto1(n);
}

// Ye Recommended hai...
// void nto1(int n){          // void, kyunki sirf print
//     if(n == 0) return;     // base case
//     cout << n << " ";      // current number print karo
//     nto1(n - 1);           // recursion for next number
// }
