# Array-manipulation
A C program developed to demonstrate the implementation of 3 different types of sorting algorithms(Bubble sort, Insertion sort, Selection sort), linear and binary search in a 1D array.
1. Objectives
•	To successfully manage and implement different operation in 1D array.
•	To implement three types of sorting algorithms; Bubble sort, Insertion sort, Selection sort.
•	To implement linear and binary search and demonstrate the comparison between them.
2. Problem Analysis
The problem requires to store distinct integer values in a One-dimensional array and organize the array using different sorting algorithms (e.g. Bubble sort, Insertion sort, Selection sort).
The C program must enable the user to insert new element in the array, delete an existing element from the array, search for specific values in the array using linear search and binary search.	
The program uses linear search for the unsorted updated array and binary search for the sorted array.
The result is printed with the number of comparisons performed for each search.

3. Solution Approach
A C program is written with different functions for each operation. For solving the given problem different functions are called in the main function where necessary. The functions are:
•	copyArr – copies one array into another.
•	printArr – prints a label followed by the array elements.
•	bubbleSort, insertionSort, selectionSort – the three sorting algorithms.
•	linearSearch, binarySearch – the two search algorithms, each returning the index (or −1) and the number of comparisons.
 
6. Results
Case #1 Input
7
42 15 33 8 27 19 50
3 24
33
42
Case #1
Output(expected)
Updated Array: 42 15 24 8 27 19 50
Bubble Sort: 8 15 19 24 27 42 50
Insertion Sort: 8 15 19 24 27 42 50
Selection Sort: 8 15 19 24 27 42 50
Linear Search: Found at Index 0 (Comparisons: 1)
Binary Search: Found at Index 5 (Comparisons: 2)

 
Case #2 Input
6
30 25 20 15 10 5
2 12
25
18
Case #2 
Output (expected)
Updated Array: 30 12 20 15 10 5
Bubble Sort: 5 10 12 15 20 30
Insertion Sort: 5 10 12 15 20 30
Selection Sort: 5 10 12 15 20 30
Linear Search: Not Found (Comparisons: 6)
Binary Search: Not Found (Comparisons: 3)

8. Discussion
All the functions of the program were tested with the two given cases. Insertion and deletion worked correctly and the array size was updated properly: in Case #1 the array grew to 8 elements after inserting 24 and returned to 7 after deleting 33.
The three sorting methods look different in code. Bubble Sort swaps neighbouring elements, Selection Sort picks the minimum and swaps once per pass, and Insertion Sort shifts larger elements to make room for a key. Even so, they all produced the same ascending array. Sorting copies of the Updated Array was necessary: if the original had been sorted, Linear Search would no longer run on the unsorted data and its comparison count would be wrong.
Linear Search checks the elements one by one from index 0, so it needed only 1 comparison in Case #1 (the target was first) but all 6 comparisons in Case #2 (the target was missing). Binary Search works on the sorted array and halves the search range at every step, so it needed 2 comparisons in Case #1 and 3 in Case #2. For larger arrays this difference becomes much bigger. Both searches printed the correct index or “Not Found” together with the correct comparison count.

9. Conclusion
The program was executed successfully and the output of both test cases matched the expected output. Through this lab we learned how elements move in memory during insertion and deletion, how Bubble, Insertion and Selection Sort arrange data, and how Linear Search and Binary Search differ in the number of comparisons they perform. We also saw why Binary Search requires sorted data and why the original array must be preserved before sorting.


 
