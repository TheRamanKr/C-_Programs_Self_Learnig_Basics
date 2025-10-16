#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> myVec;
    for(int i=1; i <= 100; i++)
    myVec.push_back(i);

    for(int i:myVec)
    cout<<i << " ";

    return 0;
}