#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) (*even)++;
        else (*odd)++;
    }
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    int arr[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }

    int even, odd;
    countEvenOdd(arr, n, &even, &odd);

    printf("%d\n%d\n", even, odd);
    return 0;
}

