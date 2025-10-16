#include<iostream>
#include<vector>
using namespace std;

int main(){
    //vector<int> vec;
    //vector<int> vec = {1, 2, 3};

    //cout << vec[0] << endl;

    // vector<char> vec = {'a', 'e', 'i', 'o', 'u'};
    // for(char i : vec){
    //     cout << i << endl;
    // }

    
    // vector<int> vec(4, 0);

    // for(int i : vec){
    //     cout << i << endl;
    // }


    // Vector Functions
    vector<int> vec; // size 
    cout << "size: " << vec.size() << endl;

    vec.push_back(25);
    vec.push_back(30);
    vec.push_back(35);
    // cout << "after push back size: " << vec.size() << endl;

    vec.pop_back();

    cout << vec.front() << endl;
    cout << vec.back() << endl;
    cout << "specific: " << vec.at(2 ) << endl;
    //cout << vec.at(2) << endl;

    // for(int i : vec){
    //     cout << i << endl;
    // }
    return 0;
}