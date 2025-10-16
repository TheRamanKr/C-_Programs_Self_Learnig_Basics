#include<iostream>
using namespace std;

void ntoOne(int n){
    cout << n << " ";
    ntoOne(n - 1);
}

int main(){
    int n; 
    cin >> n; 
    ntoOne(n);
}
