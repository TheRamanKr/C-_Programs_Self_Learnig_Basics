#include<iostream>
using namespace std;

int main(){

// Numeric Palindrome Equilateral Pyramid
//         1
//       1 2 1
//     1 2 3 2 1 
//   1 2 3 4 3 2 1
// 1 2 3 4 5 4 3 2 1

int n; cin >> n; 

for(int row = 0; row < n; row++){

    // Print leading spaces
    for(int col = 0; col < n - row - 1; col++){
        cout << "  ";
    }

    // Print increasing sequence
    for(int col = 0; col < row + 1; col++){
        cout << col + 1 << " ";
    }

    // Print decreasing sequence
    for (int col = row - 1; col >= 0; col--) {
            cout << col + 1 << " ";
        }    
    cout << endl;
}


// Numeric Inverted Hollow Pyramid
// 1 2 3 4 5
// 2     5
// 3   5
// 4 5
// 5

// int n; cin >> n;
// for(int row = 0; row < n; row++){
//     for(int col = row; col < n; col++){

//         if(row == 0 || row == n - 1){
//             cout << col + 1 << " ";
//         }else{
//             if(col == row || col == n - 1){
//                 cout << col + 1 << " ";
//             }else{
//                 cout << "  ";
//             }
//         }
        
//     }
//     cout << endl;
// }



// A 
// ABA 
// ABCBA
// ABCDCBA
// ABCDEDCBA

// int n; cin >> n;

// for(int row = 0; row < n; row++){
//     char ch;
//     for(int col = 0; col < row + 1; col++){
//         int number = col + 1;
//         ch = number + 'A' - 1;
//         cout << ch;
//     }

//     for(char alphabet = ch; alphabet > 'A'; ){
//         alphabet--;
//         cout << alphabet;
//     }
//     cout << endl;
// }


// 1
// 12
// 1 3
// 1  4
// 12345 

// int n; cin >> n;

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < row + 1; col++){
//         if(row == 0 || row == n - 1){
//             cout << col + 1;
//         }else{
//             if(col == 0 || col == row){
//                 cout << col + 1;
//             }else{
//                 cout << " ";
//             }
//         }
//     }
//     cout << endl;
// }


// * * * * * * *
// *         *
// *       * 
// *     * 
// *   * 
// * *
// * 
// int n; cin >> n;

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < n - row; col++){
//         if(row == 0 || row == n - 1 || col == 0 || col == n - row - 1){
//             cout << "* ";
//         }else{
//             cout << "  ";
//         }
//     }
//     cout << endl;
// }

// Fancy Pattern
// 1
// 2* 2
// 3* 3* 3
// 4* 4* 4* 4
// 3* 3* 3
// 2* 2
// 1

// int n; cin >> n;

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < row + 1; col++){
//         if(col == row){
//             cout << row + 1;
//         }else{
//             cout << row + 1 << "* ";
//         }
//     }

//  cout << endl;
// }

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < n - row -1; col++){
//         if(col == n - row - 1 - 1){
//             cout << n - row - 1;
//         }else{
//             cout << n - row - 1 << "* ";
//         }
//     }
//     cout << endl;
// }



// // Fancy Pattern 
// // 1
// // 2* 2
// // 3* 3* 3
// // 4* 4* 4* 4
    // int n; cin >>  n;

    // for(int row = 0; row < n; row++){
    //     for(int col = 0; col < row + 1; col++){
    //         if(col == row){
    //             cout << row + 1;
    //         }else{
    //             cout << row + 1 << "*";
    //         }
    //     }
    //     cout << endl;
    // }

// for(int row = 0; row < 4; row++){
//     for(int col = 0; col < row + 1; col++){
//         cout << row + 1;
//         if(col != row){
//             cout <<"* ";
//         }
//     }
//     cout << endl;
// }

// // another way for solving this
// int n; cin >> n;

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < 2 * row + 1; col++){
//         if(col % 2 == 1){
//             cout <<"*";
//         }else{
//             cout << row + 1;
//         }
//     }
//     cout << endl;
// }


// // Special Problem based on Pyramid
// // Flipped solid Diamond
// int num; cin >> num;
// int n = num / 2;

// //1st Part Half Pyramid
//     for(int row = 0; row < n; row++){
//     for(int col = 0; col < n - row; col++){
//         cout << "*";
//     }
//     for(int col = 0; col < 2*row + 1; col++){
//         cout << " ";
//     }
//     for(int col = 0; col < n - row; col++){
//         cout << "*";
//     }
//     cout << endl;
// }

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < row + 1; col++){
//         cout << "*";
//     }

//     for(int col = 0; col < 2*n - 2*row - 1; col++){
//         cout << " ";
//     }

//     for(int col = 0; col < row + 1; col++){
//         cout << "*";
//     }
//     cout << endl;
// }


// // Hollow Diamond Pattern

// int num; cin >> num;
// int n = num / 2;

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < n - row -1; col++){
//         cout << " ";
//     }

//     for(int col = 0; col < row + 1; col++){
//         if(col == 0 || col == row){
//             cout << "* ";
//         }else{
//             cout <<"  ";
//         }
//     }
//     cout << endl;
// }

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < row; col++){
//         cout << " ";
//     }

//     for(int col = 0; col < n - row; col++){ 
//         if(col == 0 || col == n - row - 1){
//             cout << "* ";
//         }else{
//             cout << "  ";
//         }
//     }
//     cout << endl;
// }

// // Inverted Hollow Above Pyramid ( Looking like V)
// int n; cin >> n;

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < row; col++){
//         cout << " ";
//     }

//     for(int col = 0; col < n - row; col++){
//         if(col == 0 || col == n - row -1){
//             cout << "* ";
//         }else{
//             cout << "  ";
//         }
//     }
//     cout << endl;
// }


// // Hollow Pyramid (Hollow in Below)
// int n; cin >> n;

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < n - row - 1; col++){
//         cout << " ";
//     }

//     for(int col = 0; col < row + 1; col++){
//         if(col == 0 || col == row){
//             cout << "* ";
//         }else{
//             cout << "  ";
//         }
//     }
//     cout << endl;
// }

// //Diamond Pattern

// int num; cin >> num;
// int n = num / 2; 
// for(int row = 0; row < n; row++){

//     for(int col = 0; col < n - row - 1; col++){
//         cout << " ";
//     }

//     for(int col = 0; col < row + 1; col++){
//         cout << "* ";
//     }
//     cout << endl;
// }

// for(int row = 0; row < n; row++){
//     for(int col = 0; col < row; col++){
//         cout << " ";
//     }

//     for(int col = 0; col < n - row; col++){
//         cout <<"* ";
//     }
//     cout << endl;
// }


// Inverted Full Pyramid

// * * * * * * * 
//  * * * * * *
//   * * * * *
//    * * * * 
//     * * *
//      * *
//       *







    //Full Pyramid Pattern
    //     *
    //    * * 
    //   * * *
    //  * * * *
    // * * * * *

    // for(int row = 0; row < 5; row++){
    //     for(int i = 0; i < 5 - row; i++){
    //         cout << " ";
    //     }

    //     for(int j = 0; j < row + 1; j++){
    //         cout << "* ";
    //     }
    //     cout << endl;

    // }
}