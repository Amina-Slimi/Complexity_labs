/*This solution includes a loop in which we will test whether the number N 
is divisible by 1, 2, 3, …, N. Write the corresponding algorithm. */

#include <stdio.h>
#include <time.h>

int isPrimeA1(long long n) {
    if (n <= 1) return 0;
    long long nb_div = 0;
    for (long long i = 1; i <= n; i++) {
        if (n % i == 0) {
            nb_div++;
        }
    }
    return (nb_div == 2);
}

int main(void) {
    long long values[] = {
        1000003LL, 2000003LL, 4000037LL, 8000009LL,
        16000057LL, 32000011LL, 64000031LL, 128000003LL,
        256000001LL, 512000009LL, 1024000009LL, 2048000011LL
    };
    int size = sizeof(values) / sizeof(values[0]);

    printf("=== Algorithm 1 (Naive: 1 to N) ===\n");
    printf("N\t\tPremier\tTemps(s)\n");
    for (int k = 0; k < size; k++) {
        long long n = values[k];
        clock_t t1 = clock();
        int res = isPrimeA1(n);
        clock_t t2 = clock();

        double t = (double)(t2 - t1) / CLOCKS_PER_SEC;
        printf("%lld\t%s\t%.6f\n", n, res ? "OUI" : "NON", t);
    }
    return 0;
}