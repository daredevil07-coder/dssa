// # 2. Array Memory Representation

// Array elements occupy consecutive memory locations.

// Assume:
// - Base address = 1000
// - Integer size = 4 bytes

//     Index:      0      1      2      3      4
//               +------+------+------+------+------+
//     Value:    |  10  |  20  |  30  |  40  |  50  |
//               +------+------+------+------+------+
//     Address:   1000   1004   1008   1012   1016

// ## Address Formula

// LOC(A[i]) = BA + (i - LB) × W

// | Symbol | Meaning |
// |---|---|
// | BA | Base address |
// | i | Required index |
// | LB | Lower bound |
// | W | Size of each element in bytes |

// For C++ (zero-based indexing):

//     Address = BA + i × W

// For an element specified by position:

//     Address = BA + (position - 1) × W

// ## Solved Numericals

// ### Example 1: Address of arr[12]

//     BA = 1200
//     W = 4
//     Index = 12

//     Address = 1200 + 12 × 4
//             = 1248

// ### Example 2: Address of 10th element

//     BA = 2000
//     W = 8
//     Index = 10 - 1 = 9

//     Address = 2000 + 9 × 8
//             = 2072

// ### Example 3: Address of 25th element

//     BA = 3000
//     W = 4

//     Address = 3000 + 24 × 4
//             = 3096

// ### Example 4: Address of 16th element

//     BA = 4000
//     W = 4

//     Address = 4000 + 15 × 4
//             = 4060

// ## Why Array Access is Θ(1)

// The computer calculates the required memory address
// directly using the base address and index.

// It does not need to traverse previous elements.

// ## C++ Memory Address

// ```cpp
// cout << arr[i];
// cout << &arr[i];
// ```

// - arr[i]  → Stored value
// - &arr[i] → Memory address

// Total array storage = Capacity × sizeof(element)

// Integer size is commonly 4 bytes, but depends
// on the implementation.
