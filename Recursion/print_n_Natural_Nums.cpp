#include<iostream>
using namespace std;

void nNaturalNum(int n){
    if(n > 0){
        nNaturalNum(n - 1);
        cout << n <<" ";
        }
        
}

int main(){
    int n; cin >> n;
    nNaturalNum(n);
}

// Ye Recommended hai...
// void onetoN(int n){
//     if(n == 0) return;       // base case

//     onetoN(n - 1);           // pehle chhote numbers ke liye recursion
//     cout << n << " ";        // phir current number print karo
// }