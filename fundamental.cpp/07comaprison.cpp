// # 6. Insertion vs Deletion

// | Property | Insertion | Deletion |
// |---|---|---|
// | Shift direction | Right | Left |
// | Loop direction | Backward | Forward |
// | Initialization | i = n | i = pos |
// | Condition | i > pos | i < n-1 |
// | Update | i-- | i++ |
// | Assignment | arr[i] = arr[i-1] | arr[i] = arr[i+1] |
// | Size update | n++ | n-- |
// | Number of shifts | n-pos | n-pos-1 |
// | Valid index | 0 to n | 0 to n-1 |
// | Auxiliary space | Θ(1) | Θ(1) |

// ## Visual Difference

// Insertion:

//     [10][20][30][40][50][  ]
//               ----->----->

// Deletion:

//     [10][20][30][40][50]
//               <-----<-----

// The direction of element movement and loop traversal
// are different during insertion.

// ## Complexity of Array Operations

// | Operation | Time | Auxiliary Space |
// |---|---|---|
// | Access | Θ(1) | Θ(1) |
// | Update | Θ(1) | Θ(1) |
// | Traversal | Θ(n) | Θ(1) |
// | Insertion at beginning | Θ(n) | Θ(1) |
// | Insertion in middle | Θ(n) | Θ(1) |
// | Insertion at end | Θ(1) | Θ(1) |
// | Deletion at beginning | Θ(n) | Θ(1) |
// | Deletion in middle | Θ(n) | Θ(1) |
// | Deletion at end | Θ(1) | Θ(1) |

// Assumptions:
// - Sufficient capacity for insertion.
// - Non-empty array for deletion.
// - Middle index is a fixed fraction of array size.
// - Separate printing and input operations are excluded.

// ## Why Auxiliary Space is Θ(1)

// Insertion and deletion work inside the existing array.

// No additional array is created.

//     Existing array storage ≠ Auxiliary space

// Moving n elements does not mean allocating n elements.
// Time and auxiliary space are calculated independently.
