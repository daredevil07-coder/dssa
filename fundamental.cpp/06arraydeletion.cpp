// # 5. Array Deletion

// Deletion means logically removing an element.

// Types:
// - Deletion at beginning.
// - Deletion at end.
// - Deletion at a specific index.

// Requirements:
// - Array must not be empty.
// - Valid deletion index: 0 <= pos < n.

// ## Core Logic

// Shift following elements towards the left to fill
// the position of the deleted element.

//     arr[i] = arr[i+1]

// ## 5.1 Deletion at End

// ```cpp
// n--;
// ```

//     Before: [10][20][30][40][50]
//     After:  [10][20][30][40] |50|

// 50 remains physically stored but is excluded
// from the logical array.

// Time: Θ(1)
// Auxiliary space: Θ(1)

// ## 5.2 Deletion at Beginning

// ```cpp
// for (int i = 0; i < n - 1; i++) {
//     arr[i] = arr[i + 1];
// }

// n--;
// ```

//     Original: 10 20 30 40 50
//     Shift:    20 30 40 50 50
//     Logical:  20 30 40 50

// Number of shifts = n-1

// Time: Θ(n)
// Auxiliary space: Θ(1)

// ## 5.3 Deletion at Specific Index

// ```cpp
// for (int i = pos; i < n - 1; i++) {
//     arr[i] = arr[i + 1];
// }

// n--;
// ```

// ### Dry Run

//     n = 5
//     pos = 2

//     Original: 10 20 30 40 50

//     i = 2:    10 20 40 40 50
//     i = 3:    10 20 40 50 50

//     i = 4:    Condition false

//     n--:      n = 4

//     Output:   10 20 40 50

// ### Understanding the Loop

// | Statement | Purpose |
// |---|---|
// | i = pos | Start at deletion index |
// | i < n-1 | Avoid reading past logical array |
// | i++ | Move forward |
// | arr[i] = arr[i+1] | Copy right neighbour towards left |
// | n-- | Decrease logical size |

// ## Why i < n-1?

// The source index is i+1.

// Maximum valid occupied index is n-1.
// Therefore, the last destination index must be n-2.

// ## Universal Deletion Formula

// Number of shifts = n - pos - 1

// Example:

//     n = 6
//     pos = 2

//     Shifts = 6 - 2 - 1 = 3
//     Final size = 5

// | Position | pos | Shifts |
// |---|---|---|
// | Beginning | 0 | n-1 |
// | Middle | pos | n-pos-1 |
// | End | n-1 | 0 |

// General deletion time: Θ(n-pos)
// Worst-case time: Θ(n)
// Best-case time: Θ(1)
// Auxiliary space: Θ(1)

// Logical deletion does not reduce physical capacity
// or automatically erase the last stored value.
