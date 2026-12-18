#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void selectionSort(int *arr, long long n) {
    for (long long i = 0; i < n - 1; i++) {
        long long min_idx = i;
        for (long long j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            int temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
}

void fillSorted(int *arr, long long n) {
    for (long long i = 0; i < n; i++) {
        arr[i] = (int)i;
    }
}

void fillReverse(int *arr, long long n) {
    for (long long i = 0; i < n; i++) {
        arr[i] = (int)(n - i);
    }
}

void fillRandom(int *arr, long long n) {
    for (long long i = 0; i < n; i++) {
        arr[i] = rand();
    }
}

double measureTime(int *arr, long long n) {
    clock_t t1 = clock();
    selectionSort(arr, n);
    clock_t t2 = clock();
    return (double)(t2 - t1) / CLOCKS_PER_SEC;
}

int main(void) {
    long long sizes[] = {
        50000LL,
        100000LL,
        200000LL,
        400000LL,
        800000LL,
        1600000LL
    };
    int num_sizes = sizeof(sizes) / sizeof(sizes[0]);

    srand((unsigned int)time(NULL));

    printf("=== Lab 2: Selection Sort ===\n");
    printf("n\t\tSorted(s)\tRandom(s)\tReverse(s)\n");
    printf("-----------------------------------------------------------\n");
    fflush(stdout);

    for (int k = 0; k < num_sizes; k++) {
        long long n = sizes[k];
        int *arr = (int *)malloc((size_t)n * sizeof(int));
        if (arr == NULL) {
            printf("Memory allocation failed for n = %lld\n", n);
            return 1;
        }

        /* a) Sorted (ascending) */
        fillSorted(arr, n);
        double t_sorted = measureTime(arr, n);

        /* b) Random (unsorted) */
        fillRandom(arr, n);
        double t_random = measureTime(arr, n);

        /* c) Reverse sorted (descending) */
        fillReverse(arr, n);
        double t_reverse = measureTime(arr, n);

        printf("%lld\t\t%.6f\t%.6f\t%.6f\n", n, t_sorted, t_random, t_reverse);
        fflush(stdout);

        free(arr);
    }

    return 0;
}