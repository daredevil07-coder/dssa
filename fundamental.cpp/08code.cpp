// # 7. Combined Array Operations

// Task:
// 1. Insert 25 at index 2.
// 2. Delete the element at index 4.
// 3. Print the updated array after each operation.

// ## Complete Program

// ```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[10] = {10, 20, 30, 40, 50};
    int n = 5;
    int pos = 2;
    int value = 25;
    int del = 4;

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    n++;

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    for (int i = del; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--;

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

// ## Output

//     10 20 25 30 40 50
//     10 20 25 30 50

// ## Execution Flow

//     Original (n=5):
//     [10][20][30][40][50]
//               |
//               v
//     Insert 25 at index 2 (n=6):
//     [10][20][25][30][40][50]
//                       |
//                       v
//     Delete index 4 (n=5):
//     [10][20][25][30][50]

// Insertion shifts = 5 - 2 = 3
// Deletion shifts = 6 - 4 - 1 = 1

// Worst-case time: Θ(n)
// Auxiliary space: Θ(1)

// The given indices and capacity are valid for this example.
