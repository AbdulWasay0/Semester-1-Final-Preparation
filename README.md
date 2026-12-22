# Semester 1 · C++ Array Exercises

A console walkthrough of array operations, from entering two lists of integers to traversing a two-dimensional matrix. All exercises run in sequence from one `main` function.

[Source code](Sem%201%20Tiyaari/FileName.cpp) · [Visual Studio solution](Sem%201%20Tiyaari/Tiyaari.sln)

## Run the exercises

Open the solution in Visual Studio with C++ support and press **Ctrl + F5**. Enter five integers for each array when prompted. Try this pair to exercise duplicates and a value shared between the arrays.

```text
8 3 5 3 1
6 2 8 4 7
```

## What to trace

| Stage | Functions and concepts |
| --- | --- |
| Input and output | `entering`, `entering2`, `output` and `output2` traverse the two arrays |
| Ordering | The ascending and descending functions rearrange the original arrays in place |
| Comparisons | `compare`, `compare3` and `compare1` operate on the arrays after sorting |
| Arithmetic | Sum, subtraction, length and average exercises |
| Further examples | Copy three values, reverse four, generate five numbers from 3 through 10 and print a 3 × 3 matrix |

Set a breakpoint before `sortingasc1` and watch the first array change through both sorting calls. Later functions see the changed order. Several loops use fixed lengths, so check the bounds before experimenting with different array sizes.

A separate palindrome exercise is preserved in a comment inside `main`.
