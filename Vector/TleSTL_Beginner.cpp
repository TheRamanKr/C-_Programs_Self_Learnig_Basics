#include<bits/stdc++.h>
using namespace std;

int main(){

    // 2D Vector or Array 

    vector< pair<int, pair<int, int >> > v = {{1, {2, 3}}, {4, {5, 6}}, {7, {8, 9}}};

    // go from left to right
    for( auto it : v)
        cout << it.first << " " << it.second.first << " " << it.second.second << endl;



    // vector<pair<int, int > > v = {{2, 1}, {1, 4}, {3, 6}};
    // // for(int i = 0; i < v.size(); i++) // v[i]
    // // iterator V/S index

    // cout << "Before Sort: " << endl;
    // // go from left to right
    // for(auto it: v)
    //     cout << it.first << " " << it.second << endl;

    // // 0, n-1
    // sort(v.begin(), v.end());

    // cout << "After Sort: " << endl;

    // // go from left to right
    // for(auto it: v)
    //     cout << it.first << " " << it.second << endl;
    
    return 0;
}