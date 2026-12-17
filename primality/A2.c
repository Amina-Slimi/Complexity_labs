/* Improvement of the naive approach We know that any divisor i of the number N 
satisfies the relation: i ≤ N/2, with i≠N.*/

#include <stdio.h>
#include <time.h>

int isPrimeA2(long long n) {
    if (n <= 1) return 0;
    if (n == 2) return 1;
    long long limit = n / 2;
    for (long long i = 2; i <= limit; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    long long values[] = {
        1000003LL, 2000003LL, 4000037LL, 8000009LL,
        16000057LL, 32000011LL, 64000031LL, 128000003LL,
        256000001LL, 512000009LL, 1024000009LL, 2048000011LL
    };
    int size = sizeof(values) / sizeof(values[0]);

    printf("=== Algorithm 2 (2 to N/2) ===\n");
    printf("N\t\tPremier\tTemps(s)\n");
    for (int k = 0; k < size; k++) {
        long long n = values[k];
        clock_t t1 = clock();
        int res = isPrimeA2(n);
        clock_t t2 = clock();

        double t = (double)(t2 - t1) / CLOCKS_PER_SEC;
        printf("%lld\t%s\t%.6f\n", n, res ? "OUI" : "NON", t);
    }
    return 0;
}