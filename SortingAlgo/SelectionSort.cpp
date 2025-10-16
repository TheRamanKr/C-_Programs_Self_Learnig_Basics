#include<iostream>
using namespace std;

int main(){
    int arr[] = {10, 15, 14, 25, 30};
    int n = sizeof(arr) / sizeof(int);
        // cout << n;  // 5    

    //int i, j;
    for(int i = 0; i < n; i++){
        int min = i;
        for(int j = i+1; j < n; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
            swap(arr[min], arr[i]);
        }
    }

        for(int i = 0; i < n; i++){
            cout << arr[i] << " ";
        }
    
}