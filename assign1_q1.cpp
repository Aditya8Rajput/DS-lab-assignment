//Roll No.: 1024240145
//Assignment 1 Question 1

#include <iostream>
using namespace std;

int arr[100];  
int n = 0;      


void createArray() {
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter " << n << " elements: ";
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }
}


void displayArray() {
    if(n == 0) {
        cout << "Array is empty!\n";
        return;
    }
    cout << "Array elements: ";
    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}


void insertElement() {
    int pos, val;
    cout << "Enter position (1 to " << n+1 << "): ";
    cin >> pos;
    cout << "Enter value: ";
    cin >> val;

    if(pos < 1 || pos > n+1) {
        cout << "Invalid position!\n";
        return;
    }

    for(int i=n; i>=pos; i--) {   // shift right
        arr[i] = arr[i-1];
    }
    arr[pos-1] = val;
    n++;
    cout << "Element inserted.\n";
}


void deleteElement() {
    int pos;
    cout << "Enter position (1 to " << n << "): ";
    cin >> pos;

    if(pos < 1 || pos > n) {
        cout << "Invalid position!\n";
        return;
    }

    for(int i=pos-1; i<n-1; i++) {   // shift left
        arr[i] = arr[i+1];
    }
    n--;
    cout << "Element deleted.\n";
}


void linearSearch() {
    int key;
    cout << "Enter value to search: ";
    cin >> key;
    for(int i=0; i<n; i++) {
        if(arr[i] == key) {
            cout << "Element found at position " << i+1 << endl;
            return;
        }
    }
    cout << "Element not found.\n";
}


int main() {
    int choice;
    do {
        cout << "\n—— MENU ——\n";
        cout << "1. CREATE\n";
        cout << "2. DISPLAY\n";
        cout << "3. INSERT\n";
        cout << "4. DELETE\n";
        cout << "5. LINEAR SEARCH\n";
        cout << "6. EXIT\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: createArray(); break;
            case 2: displayArray(); break;
            case 3: insertElement(); break;
            case 4: deleteElement(); break;
            case 5: linearSearch(); break;
            case 6: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 6);

    return 0;
}

