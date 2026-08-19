#include <iostream>
using namespace std;

int main() {

    int A[] = {1, 3, 4};
    int B[] = {2, 5, 6};
    int m = sizeof(A)/sizeof(int);
    int n = sizeof(B)/sizeof(int);
    int C[m + n];
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) {

        if (A[i] < B[j]) {
            C[k] = A[i];
            i++;
            k++;
        }
        else {
            C[k] = B[j];
            j++;
            k++;
        }
    }
    while (i < m) {
        C[k] = A[i];
        i++;
        k++;
    }
    while (j < n) {
        C[k] = B[j];
        j++;
        k++;
    }
    for (int x = 0; x < m + n; x++) {
        cout << C[x] << " ";
    }
    return 0;
}

// TWO Pointer approach questions : 
        // -> merging of two sorted arrays
        // -> union of two arrays
        // intersection of two arrays
        // set difference
        // reverse of an array
        // palindrome