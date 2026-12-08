// # Day 01 — DSA Fundamentals & Complexity Analysis

// **Language:** C++  
// **Unit:** I  
// **Status:** Completed  
// **Assessment:** 9/15 (60%)

// ---

// ## 1. Introduction to DSA

// - **Data Structure:** A method of organising and storing data efficiently.
// - **Algorithm:** A sequence of steps used to solve a problem.
// - **Purpose of DSA:** Efficient data storage, processing, searching and memory utilisation.

// Example:
// - Array → Stores student roll numbers.
// - Searching algorithm → Finds a particular roll number.

// ### Classification

//                 Data Structures
//                        |
//           +------------+------------+
//           |                         |
//       Primitive                Non-Primitive
//           |                         |
//     int, char, float       +--------+--------+
//     bool                   |                 |
//                          Linear          Non-Linear
//                            |                 |
//                          Array             Tree
//                          Linked List       Graph
//                          Stack             Heap
//                          Queue

// ### Basic Data Structures

// | Structure | Core Concept |
// |---|---|
// | Array | Contiguous memory, index-based access |
// | Linked List | Nodes connected through pointers |
// | Stack | LIFO — Last In, First Out |
// | Queue | FIFO — First In, First Out |
// | Tree | Hierarchical arrangement |
// | Graph | Vertices connected by edges |
// | Heap | Introduced; detailed study pending |

// ### Visual Representation

// Array:

//     Index:    0      1      2      3
//            +------+------+------+------+
//            |  10  |  20  |  30  |  40  |
//            +------+------+------+------+
//     Addr:    1000   1004   1008   1012

// Linked List:

//     HEAD → [10|next] → [20|next] → [30|NULL]

// Stack (LIFO):

//           +----+
//     TOP → | 30 | ← Removed first
//           +----+
//           | 20 |
//           +----+
//           | 10 |
//           +----+

// Queue (FIFO):

//     DELETE ← [10][20][30] ← INSERT
//               FRONT  REAR

// Tree:

//            10
//           /  \
//          5    20
//         / \
//        2   7

// Graph:

//     A ------ B
//     | \      |
//     |   \    |
//     C ------ D

// ---

// ## 2. Time Complexity

// Time complexity describes how the number of operations
// grows with input size (n), rather than actual execution time.

// ### Complexity Classes

// | Complexity | Name | Example |
// |---|---|---|
// | O(1) | Constant | Array index access |
// | O(log n) | Logarithmic | Binary search |
// | O(n) | Linear | Array traversal |
// | O(n log n) | Linearithmic | Merge sort |
// | O(n²) | Quadratic | Selection sort |
// | O(n³) | Cubic | Three full nested loops |
// | O(2ⁿ) | Exponential | Recursive subset enumeration |

// ### Growth Order (Best to Worst for Large n)

//     O(1) < O(log n) < O(n) < O(n log n)
//          < O(n²) < O(n³) < O(2ⁿ)

// ### Why Complexity Matters

// | Input Size | Linear Search | Binary Search |
// |---:|---:|---:|
// | 100 | 100 | 7 |
// | 1,000 | 1,000 | 10 |
// | 10,000 | 10,000 | 14 |
// | 1,000,000 | 1,000,000 | 20 |

// These are worst-case comparison counts.
// Binary search requires sorted data.

// ---

// ## 3. Rules of Complexity Analysis

// ### Ignore Constant Multipliers

//     O(5n)   = O(n)
//     O(100n) = O(n)
//     O(3n²)  = O(n²)

// ### Keep the Dominant Term

//     T(n) = 3n² + 5n + 10
//     T(n) = Θ(n²)

//     T(n) = 5n³ + 10n² + 20n + 100
//     T(n) = Θ(n³)

// ### Consecutive Operations — Addition

//     n + n = 2n = Θ(n)

// ### Independent Nested Operations — Multiplication

//     n × n = n² = Θ(n²)

// ### Dependent Nested Operations — Summation

// Calculate the actual number of inner-loop iterations
// for each outer-loop iteration.

// ---

// ## 4. Loop Complexity Patterns

// Code snippets assume n is a positive integer and
// <iostream> with std::cout is available.

// ### 4.1 Constant — Θ(1)

// ```cpp
// int a = 10;
// int b = 20;
// cout << a + b;
// ```

// Fixed number of operations.

// ### 4.2 Linear — Θ(n)

// ```cpp
// for (int i = 0; i < n; i++) {
//     cout << i;
// }
// ```

// Iterations = n.

// ### 4.3 Consecutive Loops — Θ(n)

// ```cpp
// for (int i = 0; i < n; i++) {
//     cout << i;
// }

// for (int j = 0; j < n; j++) {
//     cout << j;
// }
// ```

//     Total = n + n = 2n
//     Complexity = Θ(n)

// ### 4.4 Nested Linear Loops — Θ(n²)

// ```cpp
// for (int i = 0; i < n; i++) {
//     for (int j = 0; j < n; j++) {
//         cout << "*";
//     }
// }
// ```

// For n = 4:

//     * * * *
//     * * * *
//     * * * *
//     * * * *

//     Total = n × n = n²

// ### 4.5 Logarithmic Loop — Θ(log n)

// ```cpp
// for (int i = 1; i < n; i *= 2) {
//     cout << i;
// }
// ```

// For n = 32:

//     1 → 2 → 4 → 8 → 16 → 32 (Stop)

//     2^k = 32
//     k = log₂32 = 5

// Multiplication increases the value exponentially,
// so reaching n requires logarithmic iterations.

// ### 4.6 Multiplication by Other Constants

// ```cpp
// for (int i = 1; i < n; i *= 3) {
//     cout << i;
// }
// ```

// For n = 81:

//     1 → 3 → 9 → 27 → 81 (Stop)

//     Iterations = log₃81 = 4
//     Complexity = Θ(log n)

// Constant logarithmic bases do not change asymptotic
// complexity.

// ### 4.7 Division Loop — Θ(log n)

// ```cpp
// for (int i = n; i > 0; i /= 2) {
//     cout << i;
// }
// ```

// For n = 16:

//     16 → 8 → 4 → 2 → 1 → 0 (Stop)

// ### 4.8 Linear + Logarithmic Nested Loops

// ```cpp
// for (int i = 0; i < n; i++) {
//     for (int j = 1; j < n; j *= 2) {
//         cout << "*";
//     }
// }
// ```

//     Outer = Θ(n)
//     Inner = Θ(log n)

//     Total = Θ(n log n)

// Reversing the two independent loops does not change
// their overall complexity.

// ### 4.9 Two Logarithmic Nested Loops

// ```cpp
// for (int i = n; i > 0; i /= 2) {
//     for (int j = 1; j < n; j *= 2) {
//         cout << "*";
//     }
// }
// ```

//     Outer = Θ(log n)
//     Inner = Θ(log n)

//     Total = Θ((log n)²)

// For n = 8:

// | i | Values of j | Iterations |
// |---|---|---:|
// | 8 | 1, 2, 4 | 3 |
// | 4 | 1, 2, 4 | 3 |
// | 2 | 1, 2, 4 | 3 |
// | 1 | 1, 2, 4 | 3 |

// Total = 12 iterations.

// ### 4.10 Increasing Triangular Loop

// ```cpp
// for (int i = 0; i < n; i++) {
//     for (int j = 0; j <= i; j++) {
//         cout << "*";
//     }
// }
// ```

// For n = 5:

//     *
//     * *
//     * * *
//     * * * *
//     * * * * *

//     T(n) = 1 + 2 + 3 + ... + n
//          = n(n + 1)/2
//          = (n² + n)/2

//     Complexity = Θ(n²)

// ### 4.11 Decreasing Triangular Loop

// ```cpp
// for (int i = 0; i < n; i++) {
//     for (int j = i; j < n; j++) {
//         cout << "*";
//     }
// }
// ```

// For n = 5:

//     * * * * *
//       * * * *
//         * * *
//           * *
//             *

//     T(n) = n + (n-1) + ... + 1
//          = n(n + 1)/2

//     Complexity = Θ(n²)

// Both triangular patterns have the same complexity.

// ---

// ## 5. Loop Pattern Cheat Sheet

// | Loop Pattern | Tight Complexity |
// |---|---|
// | i++ up to n | Θ(n) |
// | i-- from n to 0 | Θ(n) |
// | i += 2 up to n | Θ(n) |
// | i *= 2 from 1 to n | Θ(log n) |
// | i *= 3 from 1 to n | Θ(log n) |
// | i /= 2 from n to 0 | Θ(log n) |
// | Two consecutive linear loops | Θ(n) |
// | Two nested linear loops | Θ(n²) |
// | Linear × logarithmic loop | Θ(n log n) |
// | Logarithmic × logarithmic loop | Θ((log n)²) |
// | Three fully nested linear loops | Θ(n³) |
// | Increasing/decreasing triangular loop | Θ(n²) |

// **Core intuition:**

// - Constant addition/subtraction → Linear growth.
// - Constant multiplication/division → Logarithmic iterations.
// - Always check initial value, condition and update.

// ---

// ## 6. Best, Average and Worst Cases

// These describe performance for different inputs
// of the same size.

// Example: Linear Search

//     Index:  0    1    2    3    4
//           [10] [20] [30] [40] [50]

// ```cpp
// int search(int arr[], int n, int target) {
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == target) {
//             return i;
//         }
//     }
//     return -1;
// }
// ```

// | Case | Target | Comparisons | Complexity |
// |---|---|---:|---|
// | Best | 10 | 1 | Θ(1) |
// | Average (example) | 30 | 3 | Θ(n) |
// | Worst | 50 or absent | 5 | Θ(n) |

// Average comparisons for a successful search,
// assuming equally likely positions:

//     (n + 1)/2

// Return value:
// - Valid index → Element found.
// - -1 → Element not found.

// ---

// ## 7. Asymptotic Notations

// Describe the growth bounds of an algorithm for
// sufficiently large input sizes.

// | Notation | Meaning | Interpretation |
// |---|---|---|
// | Big O — O(g(n)) | Upper bound | Grows no faster than bound |
// | Omega — Ω(g(n)) | Lower bound | Grows at least as fast as bound |
// | Theta — Θ(g(n)) | Tight bound | Same asymptotic growth rate |

// ### Mathematical Understanding

// Additional clarification:

// For positive constants c, c1, c2 and sufficiently large n:

//     Big O:
//     T(n) ≤ c × g(n)

//     Omega:
//     T(n) ≥ c × g(n)

//     Theta:
//     c1 × g(n) ≤ T(n) ≤ c2 × g(n)

// Visual:

//     Upper bound:    c2 × g(n)
//                          \
//     Actual growth:       T(n)
//                          /
//     Lower bound:    c1 × g(n)

// ### Example

//     T(n) = 3n + 2

//     O(n)  → Valid upper bound
//     Ω(n)  → Valid lower bound
//     Θ(n)  → Tight bound

// O(n²) is also a valid upper bound, but it is not tight.

// ### Important Exam Trap

// - Big O does not inherently mean worst case.
// - Omega does not inherently mean best case.
// - Theta does not inherently mean average case.

// All three notations can describe best, average or
// worst-case complexity functions.

// ---

// ## 8. Space Complexity

// Measures how memory requirements grow with input size.

// ### Total Space vs Auxiliary Space

// | Total Space | Auxiliary Space |
// |---|---|
// | Input storage + extra memory | Extra working memory only |
// | Includes original input | Excludes original input |

// ### Constant Auxiliary Space — Θ(1)

// ```cpp
// int sum = 0;

// for (int i = 0; i < n; i++) {
//     sum += i;
// }
// ```

//     Memory: [sum] [i]

// Only a fixed number of variables exist simultaneously.

//     Time  = Θ(n)
//     Space = Θ(1)

// ### Linear Auxiliary Space — Θ(n)

// ```cpp
// int* arr = new int[n];

// for (int i = 0; i < n; i++) {
//     arr[i] = i;
// }

// delete[] arr;
// ```

//     arr
//      |
//      v
//     [0][1][2][3] ... [n-1]

// n integers are dynamically allocated.

//     Time  = Θ(n)
//     Space = Θ(n)

// If each integer occupies 4 bytes:

//     Array memory = 4n bytes

// ### Quadratic Auxiliary Space — Θ(n²)

// ```cpp
// int* arr = new int[n * n];

// for (int i = 0; i < n; i++) {
//     cout << i;
// }

// delete[] arr;
// ```

//     Time  = Θ(n)
//     Space = Θ(n²)

// The array contains n² integers, even though the loop
// executes only n times.

// Assumption: Allocation/deallocation overhead is constant
// and the uninitialised array is not traversed.

// ---

// ## 9. Dynamic Memory Allocation

// ```cpp
// int* arr = new int[n];
// delete[] arr;
// ```

// - new int[n] → Allocates memory for n integers.
// - arr → Pointer to the allocated memory.
// - delete[] → Releases the allocated array.

// ### Memory Complexity Examples

// | Declaration | Auxiliary Space |
// |---|---|
// | int a; | Θ(1) |
// | int a[100]; | Θ(1) |
// | int* a = new int[n]; | Θ(n) |
// | int* a = new int[n*n]; | Θ(n²) |

// A fixed-size array has constant complexity because its
// size does not depend on input n.

// ### Peak Simultaneous Memory Usage

// ```cpp
// for (int i = 0; i < n; i++) {
//     int* arr = new int[n];

//     for (int j = 0; j < n; j++) {
//         arr[j] = j;
//     }

//     delete[] arr;
// }
// ```

// For n = 4:

//     Iteration 1: [0][1][2][3] → Release
//     Iteration 2: [0][1][2][3] → Release
//     Iteration 3: [0][1][2][3] → Release
//     Iteration 4: [0][1][2][3] → Release

//     Lifetime allocations = 16 integers
//     Peak allocation      = 4 integers

//     Time  = Θ(n²)
//     Space = Θ(n)

// Space complexity considers peak simultaneous memory,
// not total memory allocated throughout execution.

// ---

// ## 10. Time and Space Complexity Combined

// ### Example 1 — Nested Loops with Fixed Variables

// ```cpp
// for (int i = 0; i < n; i++) {
//     int a = i;

//     for (int j = 0; j < n; j++) {
//         int b = j;
//         cout << a + b;
//     }
// }
// ```

//     Time  = Θ(n²)
//     Space = Θ(1)

// Only i, j, a and b exist simultaneously.
// Repeated variable creation does not accumulate memory.

// ### Example 2 — Logarithmic Loop with Linear Allocation

// ```cpp
// int* arr = new int[n];

// for (int i = 1; i < n; i *= 2) {
//     arr[i] = i;
// }

// delete[] arr;
// ```

//     Time  = Θ(log n)
//     Space = Θ(n)

// Only logarithmically many elements are written,
// but memory for all n integers is allocated.

// Assume constant allocation/deallocation overhead.

// ### Important Comparison

// | Code Pattern | Time | Auxiliary Space |
// |---|---|---|
// | Single linear loop | Θ(n) | Θ(1) |
// | Nested linear loops | Θ(n²) | Θ(1) |
// | Allocate and fill n elements | Θ(n) | Θ(n) |
// | Allocate n² elements, loop n times | Θ(n) | Θ(n²) |
// | Allocate n elements, logarithmic loop | Θ(log n) | Θ(n) |
// | Allocate, fill and release n elements n times | Θ(n²) | Θ(n) |

// ---

// ## 11. Time-Space Trade-off

// Using additional memory to improve execution speed,
// or accepting slower execution to reduce memory usage.

// Example: Repeated searching in an unsorted array.

// | Method | Search Time | Extra Space |
// |---|---|---|
// | Linear Search | O(n) | O(1) |
// | Hash Table | Expected O(1) | O(n) |

// A hash table requires additional storage and setup
// but can provide faster repeated searches.

// Hashing implementation will be studied in Unit V.

// ---

// ## 12. My Mistakes and Corrections

// | My Answer / Mistake | Correct Understanding | How to Avoid |
// |---|---|---|
// | Q2: O(n²) for linear × logarithmic loops | O(n log n) | Analyse both loops separately |
// | Q3: O(n²) when the outer loop doubles | O(n log n) | Multiplicative update means logarithmic iterations under standard conditions |
// | Q6: O(n) for increasing triangular loop | O(n²) | Sum iterations using n(n+1)/2 |
// | Final Q2: Space Θ(n) for nested loops with fixed variables | Θ(1) | Count simultaneous variables, not iterations |
// | Final Q3: Space Θ(1) for dynamically allocated n-element array | Θ(n) | Check allocated array size |
// | Improvement Q1: Space Θ(1) for repeated allocation and deletion | Θ(n) | Consider maximum live memory before deletion |

// ### Concepts Improved During Practice

// - Identified logarithmic loops correctly.
// - Correctly solved linear × logarithmic nested loops.
// - Solved decreasing triangular loops independently.
// - Identified two nested logarithmic loops.
// - Correctly separated time and space complexity.
// - Correctly analysed logarithmic execution with linear allocation.

// ---

// ## 13. Important Exam Traps

// 1. Two loops do not automatically mean O(n²).
// 2. Consecutive loops add; independent nested loops multiply.
// 3. Dependent nested loops require summation.
// 4. A triangular loop is still quadratic.
// 5. Logarithm bases are ignored in asymptotic analysis.
// 6. Time and space complexity are calculated independently.
// 7. Nested loops do not automatically require extra memory.
// 8. Allocated array size matters, not how many elements are accessed.
// 9. Memory released later still contributes to peak memory.
// 10. Big O is an upper bound, not necessarily a tight bound.

// > IMPORTANT: Count operations for time complexity
// > and peak simultaneous memory for auxiliary space.

// ---

// ## 14. Quick Revision Sheet

// ### Formulas

//     Arithmetic sum:
//     1 + 2 + ... + n = n(n+1)/2

//     Independent nested loops:
//     Total = Outer iterations × Inner iterations

//     Consecutive loops:
//     Total = First operations + Second operations

//     Multiplicative loop:
//     a^k ≈ n
//     k ≈ logₐ(n)

//     Array memory:
//     Number of elements × Size of each element

// ### Complexity Shortcuts

//     Fixed operations       → Θ(1)
//     Add/subtract constant  → Θ(n)
//     Multiply/divide        → Θ(log n)
//     Linear × Linear        → Θ(n²)
//     Linear × Logarithmic   → Θ(n log n)
//     Logarithmic × Log      → Θ((log n)²)
//     Triangular loop        → Θ(n²)

// ### Memory Shortcuts

//     Fixed variables        → Θ(1)
//     Fixed-size array       → Θ(1)
//     Array of n elements    → Θ(n)
//     Array of n² elements   → Θ(n²)

// ### Notations

//     O     = Upper bound
//     Ω     = Lower bound
//     Θ     = Tight bound

// ### Problem-Solving Checklist

// 1. Identify input size n.
// 2. Check loop initialisation, condition and update.
// 3. Check whether loops are consecutive or nested.
// 4. Check whether inner loops depend on outer loops.
// 5. Count total operations.
// 6. Remove constants and smaller terms.
// 7. Calculate peak extra memory separately.

// ---

// ## 15. Knowledge Check

// ### Q1

// Find the tight time complexity.

// ```cpp
// for (int i = 1; i < n; i *= 2) {
//     cout << i;
// }
// ```

// ### Q2

// Find the tight time complexity.

// ```cpp
// for (int i = 0; i < n; i++) {
//     for (int j = 1; j < n; j *= 3) {
//         cout << "*";
//     }
// }
// ```

// ### Q3

// Find the tight time complexity.

// ```cpp
// for (int i = 0; i < n; i++) {
//     for (int j = 0; j <= i; j++) {
//         cout << "*";
//     }
// }
// ```

// ### Q4

// Find time and auxiliary space complexity.

// ```cpp
// int sum = 0;

// for (int i = 0; i < n; i++) {
//     for (int j = 0; j < n; j++) {
//         sum++;
//     }
// }
// ```

// ### Q5

// Find time and auxiliary space complexity.

// ```cpp
// int* arr = new int[n * n];

// for (int i = 0; i < n; i++) {
//     cout << i;
// }

// delete[] arr;
// ```

// Assume constant allocation/deallocation overhead.

// ### Q6

// Find time and auxiliary space complexity.

// ```cpp
// for (int i = 0; i < n; i++) {
//     int* arr = new int[n];

//     for (int j = 0; j < n; j++) {
//         arr[j] = j;
//     }

//     delete[] arr;
// }
// ```

// ### Q7

// Find the tight asymptotic bound:

//     T(n) = 10n³ + 50n² + 200n + 500

// ### Q8

// Does Big O always represent worst-case complexity?
// Explain.

// ### Q9

// Find time and auxiliary space complexity.

// ```cpp
// for (int i = n; i > 0; i /= 2) {
//     for (int j = 1; j < n; j *= 2) {
//         cout << "*";
//     }
// }
// ```

// ### Q10

// Why is the auxiliary space of int arr[100] constant,
// but that of new int[n] linear?

// ---

// ## 16. Learning Progress Tracker

// ### Completed Topics

// - [x] DSA fundamentals
// - [x] Basic data structure classification
// - [x] Time complexity
// - [x] Complexity classes
// - [x] Consecutive and nested loops
// - [x] Logarithmic loops
// - [x] Triangular loops
// - [x] Best, average and worst cases
// - [x] Big O, Omega and Theta
// - [x] Space complexity
// - [x] Dynamic memory allocation fundamentals
// - [x] Time-space trade-off

// ### Topics Requiring Revision

// - [ ] Peak simultaneous memory calculation
// - [ ] Complex dependent nested loops
// - [ ] Independent time and space analysis

// ### Introduced but Not Fully Studied

// - Array operations
// - Searching algorithms
// - Sorting algorithms
// - Linked list implementation
// - Stack and queue implementation
// - Trees, heaps, hashing and graphs

// ### Performance

// | Assessment | Score |
// |---|---:|
// | Guided Practice | 4/7 |
// | Final Assessment | 3/5 |
// | Improvement Test | 2/3 |
// | Overall | 9/15 |

// Syllabus coverage is complete for Day 1.
// The 80% mastery target was not achieved.

// ### Next Session — Day 02

// - Arrays and memory representation
// - Address calculation
// - Traversal
// - Insertion
// - Deletion
// - C++ implementation
// - Complexity analysis

// ---

// ## 17. Answer Key

// | Question | Answer |
// |---|---|
// | Q1 | Θ(log n) |
// | Q2 | Θ(n log n) |
// | Q3 | Θ(n²) |
// | Q4 | Time: Θ(n²), Space: Θ(1) |
// | Q5 | Time: Θ(n), Space: Θ(n²) |
// | Q6 | Time: Θ(n²), Space: Θ(n) |
// | Q7 | Θ(n³) |
// | Q8 | No. Big O represents an asymptotic upper bound. |
// | Q9 | Time: Θ((log n)²), Space: Θ(1) |
// | Q10 | 100 is fixed, whereas n grows with input size. |

// ---

// **End of Day 01**
