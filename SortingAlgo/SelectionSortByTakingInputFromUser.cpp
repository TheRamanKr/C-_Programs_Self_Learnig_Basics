#include<iostream>
using namespace std;

void SelectionSort(int arr[], int n){

    for(int i=0; i<n; i++){
        int min = i;
        
        for(int j=i+1; j<n; j++){
            if(arr[j]<arr[min])
            min = j;
        }
        swap(arr[min], arr[i]);
    }
}

void PrintArray(int arr[], int n){
    for(int i=0; i < n; i++){
        cout << arr[i];
        if(i != n-1) cout << ", " << endl;  // avoid extra comma
    }

}

int main(){
    int arr[1000];
    int n;

    cout << "Enter How many Elements you want to take: ";
    cin >> n;       // read the size of array

    cout << "Enter " << n << " Elements:";  // loop to input elements
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    PrintArray(arr, n);

    cout<< "after Selection sort: " << endl;
    SelectionSort(arr, n);

    PrintArray(arr, n);

}