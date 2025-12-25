# מבוא למדעי המחשב - Introduction to Computer Science (C Programming)

> [!info] Course Materials - Organized by Topic
> This README organizes all course materials by programming topic to help you study and review specific concepts.

---

## Table of Contents

- [[#1. Basic Programming & I/O]]
- [[#2. Conditionals (if/else/switch)]]
- [[#3. Loops (while/for)]]
- [[#4. Functions]]
- [[#5. Recursion]]
- [[#6. Arrays]]
- [[#7. Pointers & Dynamic Memory]]
- [[#8. Strings]]
- [[#9. Binary Search]]
- [[#10. Sorting Algorithms]]
- [[#11. Matrices (2D Arrays)]]
- [[#12. Number Theory & Math]]
- [[#13. Exam Solutions]]

---

## 1. Basic Programming & I/O

> [!abstract] Core Concepts
> Variables, printf, scanf, basic arithmetic, data types

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source1.c` | Birth year calculation, printing patterns (X shape), salary calculations, time calculations |
| `Tasks/Solutions/Source2.c` | Square diagonal, circle/sphere calculations, arithmetic & geometric sequences, digit extraction |

> [!tip] Key Functions to Study
> - `printDate()` - basic variable usage
> - `printX()` - printf formatting
> - `printDiagonal()` - sqrt usage
> - `calcAn()` / `calcAn1()` - arithmetic/geometric sequences

---

## 2. Conditionals (if/else/switch)

> [!abstract] Core Concepts
> Comparison operators, logical operators, nested conditions, switch statements

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source3.c` | Absolute value, discounts, number validation, age calculation, quadrant detection, quadratic equations, right triangle, zodiac signs |
| `Tasks/Solutions/Source4.c` | `guessingGame()` - switch statement example |

> [!tip] Key Functions to Study
> - `printAlicePay()` - nested if/else with discounts
> - `printQuadrant()` - coordinate system conditions
> - `printTrinome()` - discriminant calculation
> - `printAstrologicalSign()` - complex condition chains
> - `guessingGame()` - switch case usage

---

## 3. Loops (while/for)

> [!abstract] Core Concepts
> Loop control, counters, accumulators, digit extraction

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source4.c` | FizzBuzz, range finding, change calculator, decimal to binary, min/max positions, even/odd product ratio |
| `Assignment1/Source.c` | Concatenating numbers, max/min digit sum, palindrome check |

> [!tip] Key Functions to Study
> - `fizzBuzz()` - classic loop problem
> - `change()` - greedy algorithm with loops
> - `decimalToBinary()` - bit manipulation in loops
> - `printPositions()` - finding positions of digits
> - `palindrome()` - digit extraction pattern

---

## 4. Functions

> [!abstract] Core Concepts
> Function definition, parameters, return values, modularity

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source5.c` | Calculator, number reversal, sum of divisors, prime check, GCD (iterative) |

> [!tip] Key Functions to Study
> - `calculator()` - input handling with operators
> - `reverse()` - digit reversal algorithm
> - `divisors()` - finding all divisors
> - `prime()` - primality test
> - `gcd()` / `gcdTri()` - Euclidean algorithm

---

## 5. Recursion

> [!abstract] Core Concepts
> Base cases, recursive calls, call stack, recursive patterns

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source6.c` | Has even digit, Fibonacci, digit count, digit sum, ascending check, counting smaller numbers, printing sequences |
| `Assignment3/Source.c` | Decimal to binary (recursive), count binary ones, even-odd digit difference, reverse comparison |
| `Tasks/Solutions/Source7.c` | `ascendingR()`, `reverseR()` - recursive array operations |

> [!tip] Key Functions to Study
> - `fibo()` - classic recursive Fibonacci
> - `digits()` / `sum()` - digit operations recursively
> - `ascending()` - checking order recursively
> - `printFromNumDown()` / `printFromOneToNum()` - recursive printing
> - `decimal_to_binary()` - recursive binary conversion
> - `bigger_rev()` - recursion with user input

---

## 6. Arrays

> [!abstract] Core Concepts
> Array declaration, indexing, iteration, array operations

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source7.c` | Array input/output, statistics (max/min/sum/avg), ascending check, neighbor sum, array reversal |
| `Tasks/Solutions/Source8.c` | Fibonacci array, most frequent element, element frequency validation, min-max frequency difference |
| `Questions/Source.c` | Finding missing elements in array |

> [!tip] Key Functions to Study
> - `inputArray()` / `printArray()` - basic array I/O
> - `arrCalc()` - computing array statistics
> - `ascending()` - checking sorted order
> - `sumNighborArr()` - neighbor element operations
> - `reverse()` / `reverseR()` - array reversal
> - `appearsMost()` - frequency counting
> - `missingArr()` - finding missing values

---

## 7. Pointers & Dynamic Memory

> [!abstract] Core Concepts
> Pointer arithmetic, malloc, calloc, free, pointer parameters

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source8.c` | Dynamic array allocation, Fibonacci with malloc, frequency arrays with calloc |
| `שאלות/Source1.c` | Quick sort, binary search, pointer-based array operations |

> [!tip] Key Functions to Study
> - `inputArray()` (Source8) - returning dynamically allocated array
> - `fibo()` (Source8) - building array with malloc
> - `diff()` - range-based counting with dynamic memory
> - Functions using `int* arr` parameter patterns

---

## 8. Strings

> [!abstract] Core Concepts
> Character arrays, string traversal, string manipulation

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source9.c` | String duplication, most frequent character, string validation (capitalization rules), space removal, string palindrome |

> [!tip] Key Functions to Study
> - `stringTwice()` - duplicating strings
> - `appearsMost()` - character frequency with alphabet indexing
> - `validString()` - capitalization pattern validation
> - `removeSpaces()` - string modification
> - `palindrome()` - string palindrome check with two pointers

---

## 9. Binary Search

> [!abstract] Core Concepts
> Divide and conquer, logarithmic complexity, search variants

> [!warning] Important!
> Binary search appears in **almost every exam**. Master this topic!

| File | Description |
|------|-------------|
| `10/Source.c` | **Comprehensive binary search problems**: find missing element, find pair sums, find closest value, rotated array minimum, positive/negative pair matching, count ones, find occurrences |
| `Tasks/Solutions/Source10.c` | Index matching, descending array search, first occurrence, two-pointer sum, monotonic sum pairs |
| `Tasks/Solutions/Source12.c` | `rowInMat()` - binary search in matrix rows |

> [!tip] Key Functions to Study
> - `binFind()` - finding index where arr[i] == i
> - `findPair()` - binary search on pairs
> - `findMin()` - finding closest value
> - `findMinCircle()` - rotated array minimum
> - `findTimes()` - counting occurrences with binary search
> - `findKey()` / `findKeyR()` - iterative vs recursive
> - `findKeyAsc()` - finding first occurrence
> - `sumArr()` - two-pointer technique

---

## 10. Sorting Algorithms

> [!abstract] Core Concepts
> Comparison-based sorting, counting sort, merge sort, partitioning

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source11.c` | Counting sort (digits 0-9), even-odd partitioning, merge function, k-sorted array merge, k-smallest sum with partitioning, merge sort descending |
| `שאלות/Source1.c` | Quick sort implementation with partition function |

> [!tip] Key Functions to Study
> - `sort()` - counting sort for limited range
> - `sortEvenOdd()` - two-pointer partitioning
> - `merge()` - merging two sorted subarrays
> - `sortK()` - merging k-sorted subarrays
> - `findKSmallestSum()` - quick-select style algorithm
> - `sortDecending()` - merge sort (descending)
> - `quick_sort()` / `partition()` - quick sort implementation

---

## 11. Matrices (2D Arrays)

> [!abstract] Core Concepts
> 2D array operations, row/column traversal, diagonal operations

| File | Description |
|------|-------------|
| `Tasks/Solutions/Source12.c` | Matrix input/print, sum/product/average, main & secondary diagonals, row search with binary search, row rotation |
| `Tests/2019/2019-A/Source.c` | `almostMagicSquare()` - magic square validation |

> [!tip] Key Functions to Study
> - `inputFromUserToMat()` / `printMat()` - matrix I/O
> - `matCalculate()` - matrix statistics
> - `calcDiagonals()` - diagonal sums
> - `rowInMat()` - searching values in rows
> - `turnMatToRight()` - row rotation
> - `almostMagicSquare()` - checking magic square properties

---

## 12. Number Theory & Math

> [!abstract] Core Concepts
> Divisors, primes, GCD/LCM, perfect numbers, amicable numbers

| File | Description |
|------|-------------|
| `Assignment2/Source.c` | Longest sequence, linear equation pairs (3x+5y=n), perfect power (Armstrong numbers), amicable number pairs |
| `Tasks/Solutions/Source5.c` | GCD (Euclidean algorithm), prime check, divisor sum |
| `Tests/2024/2024-A/Source.c` | LCM calculation using GCD |

> [!tip] Key Functions to Study
> - `gcd()` - Euclidean algorithm
> - `lcm()` - using GCD for LCM
> - `perfectPower()` - Armstrong number check
> - `sumOfProperDivisors()` - efficient divisor sum
> - `amicableNumbers()` - finding amicable pairs
> - `pairXandY()` - Diophantine-style equations

---

## 13. Exam Solutions

> [!note] Organized by Year
> Each folder contains the exam PDF with solutions and source code implementations.

| Year | Path | Key Topics |
|------|------|------------|
| **2025** | `Tests/2025/Source.c` | Index that splits array in half, binary search in special array |
| **2024-A** | `Tests/2024/2024-A/Source.c` | LCM/GCD, string character distances, binary ones (recursive), binary search in mixed pairs |
| **2024-B** | `Tests/2024/2024-B/Source.c` | (Check PDF for questions) |
| **2023** | `Tests/2023/Source.c` | (Check PDF for questions) |
| **2022** | `Tests/2022/Source.c` | (Check PDF for questions) |
| **2020** | `Tests/2020/Source.c` | Recursive trace, gematria calculation, duplicate finding with binary search |
| **2019-A** | `Tests/2019/2019-A/Source.c` | Array palindrome (recursive), can be palindrome check, minimum additions for palindrome, reverse comparison, magic square |
| **2019-B** | `Tests/2019/2019-B/Source.c` | (Check PDF for questions) |

> [!example] Key Exam Patterns
> 1. **Recursion trace** - Following recursive calls and return values
> 2. **Binary search variants** - Modified for specific conditions
> 3. **Array manipulation** - Palindromes, frequency counting
> 4. **Matrix problems** - Diagonal operations, magic squares

---

## Assignment Files

| Assignment | Path | Topics Covered |
|------------|------|----------------|
| Assignment 1 | `Assignment1/Source.c` | Loops, digit manipulation, palindrome |
| Assignment 2 | `Assignment2/Source.c` | Sequences, number theory, divisors |
| Assignment 3 | `Assignment3/Source.c` | Recursion basics |
| Assignment 4 | `Assignment4/` | (Check PDF for questions) |

---

## PDF Materials

> [!info] Homework Assignments
> - `Tasks/Tasks/Homework no.1-4.pdf` - Homework problem sets
> - `מטלות הגשה/תרגיל הגשה_1-2_2024.pdf` - Submission assignments

> [!info] Classwork
> - `Tasks/Tasks/Classwork no.5-12.pdf` - In-class exercises

> [!info] Exams with Solutions
> All exam PDFs are in `Tests/[YEAR]/` folders with naming pattern:
> - `מועד א + פתרון.pdf` - First term exam with solution
> - `מועד ב + פתרון.pdf` - Second term exam with solution

---

## Study Tips

> [!success] How to Study Effectively
> 1. **Start with basics** → Progress through topics in order (1-12)
> 2. **Practice binary search** → It appears in almost every exam
> 3. **Master recursion patterns** → Understand base case + recursive step
> 4. **Know your sorting** → Counting sort, merge sort, quick sort
> 5. **Review exam solutions** → Past exams are the best preparation

---

## Quick Reference: Common Patterns

### Binary Search Template

```c
int binarySearch(int* arr, int n, int key) {
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}
```

### Recursion Template

```c
int recursive(/* params */) {
    // Base case
    if (/* condition */) return /* base value */;
    
    // Recursive case
    return /* combine */ recursive(/* smaller problem */);
}
```

### Frequency Counting Template

```c
int* count = (int*)calloc(range, sizeof(int));
for (int i = 0; i < n; i++) {
    count[arr[i]]++;
}
// Process counts...
free(count);
```

### Two Pointers Template

```c
int left = 0, right = n - 1;
while (left < right) {
    // Process arr[left] and arr[right]
    if (/* condition */) left++;
    else right--;
}
```

---

> [!quote] Good luck with your studies! 🍀
