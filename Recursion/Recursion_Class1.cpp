#include<iostream>
using namespace std;

int fact(int n){
    //base case
    if(n == 0)
        return 1;
    if(n == 1)
        return 1;
 
    // Recursive Relation
    int ans = fact(n - 1);

    //processing
    int finalAns = n * ans;
    return finalAns;
}

void printRevCounting(int n){
    //base case
    if(n == 1){
        cout << 1 << " "; 
        return;
    }

    cout << n << " ";

    printRevCounting(n - 1);

}

int powN(int n){
    if(n == 0){
        return 1;
    }

    return 2 * powN(n -1);
    
}



int main(){
    int n; cin >> n;
    // cout << fact(n);

    // printRevCounting(n);

   cout << powN(n);

}