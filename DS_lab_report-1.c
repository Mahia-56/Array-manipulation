#include <stdio.h>
#define MAX 100

void copyArr(int src[], int dst[], int n) {
    for (int i = 0; i < n; i++) dst[i] = src[i];
}

void printArr(const char *label, int a[], int n) {
    printf("%s:", label);
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\n");
}

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) {
                int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
            }
}

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;
        int t = a[i]; a[i] = a[min]; a[min] = t;
    }
}

int linearSearch(int a[], int n, int t, int *cmp) {
    *cmp = 0;
    for (int i = 0; i < n; i++) {
        (*cmp)++;
        if (a[i] == t) return i;
    }
    return -1;
}

int binarySearch(int a[], int n, int t, int *cmp) {
    int low = 0, high = n - 1;
    *cmp = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        (*cmp)++;
        if (a[mid] == t) return mid;
        else if (a[mid] < t) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main(void) {
    int a[MAX], b1[MAX], b2[MAX], b3[MAX];
    int n, p, x, del, target;

    scanf("%d", &n);
    for (int i = 0; i < n; i++){
            scanf("%d", &a[i]);
    }
    scanf("%d %d", &p, &x);
    scanf("%d", &del);
    scanf("%d", &target);

    //insert x at position p
    for (int i = n; i > p; i--){
            a[i] = a[i - 1];
    }
    a[p] = x;
    n++;

    //delete value del
    int pos = -1;
    for (int i = 0; i < n; i++)
        if (a[i] == del) {
                pos = i; break;
        }
    for (int i = pos; i < n - 1; i++){
            a[i] = a[i + 1];
    }
    n--;

    printArr("Updated Array", a, n);

    // sort copies to preserve the original array
    copyArr(a, b1, n); bubbleSort(b1, n);    printArr("Bubble Sort", b1, n);
    copyArr(a, b2, n); insertionSort(b2, n); printArr("Insertion Sort", b2, n);
    copyArr(a, b3, n); selectionSort(b3, n); printArr("Selection Sort", b3, n);

    int cmp, index;

    index = linearSearch(a, n, target, &cmp);   // unsorted array
    if (index != -1){
            printf("Linear Search: Found at Index %d (Comparisons: %d)\n", index, cmp);
    }
    else  {
            printf("Linear Search: Not Found (Comparisons: %d)\n", cmp);
    }
    index = binarySearch(b1, n, target, &cmp);  // sorted array
    if (index != -1){
            printf("Binary Search: Found at Index %d (Comparisons: %d)\n", index, cmp);
    }
    else{
            printf("Binary Search: Not Found (Comparisons: %d)\n", cmp);
    }
    return 0;
}

