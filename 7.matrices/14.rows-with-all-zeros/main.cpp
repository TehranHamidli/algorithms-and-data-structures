#include <iostream>

using namespace std;

int main (){

    int n;

    cin >> n;

    int matrix[n][n];

    for (int i = 0; i < n; ++i){
        for (int j = 0; j < n; ++j){
            cin >> matrix[i][j];
        
    }
    }



    for (int i = 0; i < n; ++i) {
        bool allZero = true; 
        
        for (int j = 0; j < n; ++j) {
            if (matrix[i][j] != 0) {
                allZero = false; 
                break; 
            }
        }

     
        if (allZero) {
            cout << (i + 1) << " ";
        }
    }

    cout << endl;
    
}