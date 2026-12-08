// # 4. Array Insertion

// Insertion means adding a new element to an array.

// Types:
// - Insertion at beginning.
// - Insertion at end.
// - Insertion at a specific index.

// Requirements:
// - Sufficient unused capacity.
// - Valid insertion index: 0 <= pos <= n.

// ## Core Logic

// To create an empty position, shift existing elements
// towards the right, starting from the last occupied element.

//     Destination = Source value

//     arr[i] = arr[i-1]

// Assignment copies a value. It does not clear the source.

// ## 4.1 Insertion at End

// ```cpp
// arr[n] = value;
// n++;
// ```

//     Before: [10][20][30][40][50][  ]
//     After:  [10][20][30][40][50][60]

// No shifting required.

// Time: Θ(1)
// Auxiliary space: Θ(1)

// ## 4.2 Insertion at Beginning

// ```cpp
// for (int i = n; i > 0; i--) {
//     arr[i] = arr[i - 1];
// }

// arr[0] = value;
// n++;
// ```

//     Before: [10][20][30][40][50][  ]
//     Shift:  [10][10][20][30][40][50]
//     Insert: [ 5][10][20][30][40][50]

// All n elements shift right.

// Time: Θ(n)
// Auxiliary space: Θ(1)

// ## 4.3 Insertion at Specific Index

// ```cpp
// for (int i = n; i > pos; i--) {
//     arr[i] = arr[i - 1];
// }

// arr[pos] = value;
// n++;
// ```

// ### Dry Run

//     n = 5
//     pos = 2
//     value = 25

//     Original:  10 20 30 40 50  0

//     i = 5:     10 20 30 40 50 50
//     i = 4:     10 20 30 40 40 50
//     i = 3:     10 20 30 30 40 50

//     i = 2:     Condition false

//     Insert:    10 20 25 30 40 50
//     n = 6

// ### Understanding the Loop

// | Statement | Purpose |
// |---|---|
// | i = n | Start from first available index |
// | i > pos | Stop at insertion index |
// | i-- | Move backwards |
// | arr[i] = arr[i-1] | Copy left neighbour towards right |
// | arr[pos] = value | Insert new element |
// | n++ | Increase logical size |

// ## Why Backward Shifting?

// Incorrect approach:

// ```cpp
// for (int i = 0; i < n; i++) {
//     arr[i + 1] = arr[i];
// }
// ```

//     Original: 10 20 30 40 50  0
//     Step 1:   10 10 30 40 50  0
//     Step 2:   10 10 10 40 50  0
//     Final:    10 10 10 10 10 10

// Forward right shifting overwrites original values.

// ## Universal Insertion Formula

// Number of shifts = n - pos

// | Position | pos | Shifts |
// |---|---|---|
// | Beginning | 0 | n |
// | Middle | pos | n-pos |
// | End | n | 0 |

// General insertion time: Θ(n-pos+1)
// Worst-case time: Θ(n)
// Best-case time: Θ(1)
// Auxiliary space: Θ(1)
