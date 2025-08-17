//Roll No.: 1024240145
//Assignment 1 Question 4(c)

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    int A[50][50], T[50][50];

    cout << "Enter matrix:\n";
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            cin >> A[i][j];

    
    for(int i=0; i<rows; i++) {
        for(int j=0; j<cols; j++) {
            T[j][i] = A[i][j];
        }
    }

    cout << "Transpose Matrix:\n";
    for(int i=0; i<cols; i++) {
        for(int j=0; j<rows; j++) {
            cout << T[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

