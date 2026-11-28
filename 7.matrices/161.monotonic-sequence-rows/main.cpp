#include <iostream>

using namespace std;


int main () {


    int n;

    cin >> n;

    int matrix[n][n];

    for(int i = 0; i < n; ++i){
    for(int j = 0; j < n; ++j){
        
        cin >> matrix[i][j];
    }
    }

   for(int i = 0; i < n; ++i){
    bool increasing = true;
    bool decreasing = true;

    for(int j = 0; j < n - 1; ++j){
        
      if (matrix[i][j] >= matrix[i][j + 1]) {
                increasing = false;
            }
      if (matrix[i][j] <= matrix[i][j + 1]) {
                decreasing = false;
            }
       
    }

    if(increasing || decreasing){
        cout << i + 1 << " ";
    }
    }


}