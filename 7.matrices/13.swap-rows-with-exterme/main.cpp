#include <iostream>

using namespace std;

int main (){

int n,m;

cin >> n >> m;

int matrix[n][m];

for(int i = 0; i < n; ++i){
    for(int j = 0; j < m; ++j){
    cin >> matrix[i][j];
}}

    int minValue = matrix[0][0];
    int maxValue = matrix[0][0];
    int minRow = 0;
    int maxRow = 0;
   

for(int i = 0; i < n; ++i){

    for(int j = 0; j < m; ++j){

        if(minValue > matrix[i][j]){
            minValue = matrix[i][j];
            minRow = i;
        }
        if(maxValue < matrix[i][j]){
            maxValue = matrix[i][j];
            maxRow = i;
        }

}




}


for(int j = 0; j < m; ++j) {
        swap(matrix[minRow][j], matrix[maxRow][j]);
    }


    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }


}