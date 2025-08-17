//Roll No.: 1024240145
//Assignment 1 Question 4(b)

#include <iostream>
using namespace std;

int main() {
    int m, n, p;
    cout << "Enter rows and cols of first matrix: ";
    cin >> m >> n;
    cout << "Enter cols of second matrix: ";
    cin >> p;

    int A[50][50], B[50][50], C[50][50] = {0};

    cout << "Enter first matrix (" << m << "x" << n << "):\n";
    for(int i=0; i<m; i++)
        for(int j=0; j<n; j++)
            cin >> A[i][j];

    cout << "Enter second matrix (" << n << "x" << p << "):\n";
    for(int i=0; i<n; i++)
        for(int j=0; j<p; j++)
            cin >> B[i][j];

    
    for(int i=0; i<m; i++) {
        for(int j=0; j<p; j++) {
            C[i][j] = 0;
            for(int k=0; k<n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "Resultant Matrix:\n";
    for(int i=0; i<m; i++) {
        for(int j=0; j<p; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

