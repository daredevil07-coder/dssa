# 1. Array Fundamentals

An array is a linear data structure that stores elements
of the same data type in contiguous memory locations.

## Properties

- Homogeneous: All elements have the same data type.
- Contiguous: Elements occupy consecutive memory locations.
- Zero-based indexing: First index is 0.
- Fixed capacity: Built-in arrays cannot be resized.
- Random access: Direct access to any valid index in Θ(1).

## Declaration and Initialization

```cpp
int arr[5];
int arr[5] = {10, 20, 30, 40, 50};
int arr[] = {10, 20, 30};
int arr[5] = {10, 20};
int arr[5] = {0};
```

- Local uninitialized array: Elements have indeterminate values.
- Partial initialization: Remaining elements become zero.
- Without explicit size: Compiler determines the array size.

## Index vs Value vs Position

    Index:      0     1     2     3     4
              +-----+-----+-----+-----+-----+
    Value:    | 10  | 20  | 30  | 40  | 50  |
              +-----+-----+-----+-----+-----+
    Position:   1     2     3     4     5

- arr[2] = 30
- Third element = arr[2]
- Index = Position - 1
- Position = Index + 1

## Capacity vs Logical Size

```cpp
int arr[10] = {10, 20, 30, 40, 50};
int n = 5;
```

| Property | Value |
|---|---:|
| Physical capacity | 10 |
| Logical size (n) | 5 |
| Last occupied index | n-1 = 4 |
| First available index | n = 5 |
| Remaining capacity | 5 |

The first available index is valid for insertion
only when n is smaller than capacity.

## Access and Update

```cpp
cout << arr[2];
arr[2] = 99;
```

Both operations take Θ(1) time.

Accessing an index outside the physical array bounds
causes undefined behaviour.
