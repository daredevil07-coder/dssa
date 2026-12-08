// # 3. Array Traversal

// Traversal means systematically visiting array elements.

// Applications:
// - Printing elements.
// - Calculating sum and average.
// - Finding maximum and minimum.
// - Counting and updating values.

// ## Forward Traversal

// ```cpp
// for (int i = 0; i < n; i++) {
//     cout << arr[i] << " ";
// }
// ```

//     Array: [10][20][30][40][50]
//              0 → 1 → 2 → 3 → 4

//     Output: 10 20 30 40 50

// ## Reverse Traversal

// ```cpp
// for (int i = n - 1; i >= 0; i--) {
//     cout << arr[i] << " ";
// }
// ```

//     Array: [10][20][30][40][50]
//              0 ← 1 ← 2 ← 3 ← 4

//     Output: 50 40 30 20 10

// Reverse traversal does not modify the original array.

// ## Taking Array Input

// ```cpp
// int arr[100];
// int n;

// cin >> n;

// if (n < 1 || n > 100) {
//     return 0;
// }

// for (int i = 0; i < n; i++) {
//     cin >> arr[i];
// }
// ```

// ## Sum of Array Elements

// ```cpp
// int arr[] = {10, 20, 30, 40, 50};
// int n = 5;
// int sum = 0;

// for (int i = 0; i < n; i++) {
//     sum += arr[i];
// }

// cout << sum;
// ```

//     Sum: 0 → 10 → 30 → 60 → 100 → 150

//     Output: 150

// ## Traversal with Different Increments

// ```cpp
// int arr[] = {5, 10, 15, 20, 25};
// int sum = 0;

// for (int i = 0; i < 5; i += 2) {
//     sum += arr[i];
// }

// cout << sum;
// ```

//     Index:     0    1    2    3    4
//     Value:    [5] [10] [15] [20] [25]
//                ^         ^         ^

//     Visited indices: 0, 2, 4
//     Sum = 5 + 15 + 25 = 45

// ## Complexity

// | Operation | Time | Auxiliary Space |
// |---|---|---|
// | Forward traversal | Θ(n) | Θ(1) |
// | Reverse traversal | Θ(n) | Θ(1) |
// | Calculating sum | Θ(n) | Θ(1) |
// | Traversal with i += 2 | Θ(n) | Θ(1) |

// Visiting approximately n/2 elements is still Θ(n).
