/* test if N is odd and in this case in the loop, we should only test 
the divisibility of N by odd numbers. */

#include <stdio.h>
#include <math.h>
#include <time.h>

int isPrimeA4(long long n) {
    if (n <= 1) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    long long limit = (long long)sqrt((double)n);
    for (long long i = 3; i <= limit; i += 2) {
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
    int reps = 1000;

    printf("=== Algorithm 4 (Odd divisors to sqrt(N)) ===\n");
    printf("N\t\tPremier\tTemps_moyen(s)\n");
    for (int k = 0; k < size; k++) {
        long long n = values[k];
        int res = 0;

        clock_t t1 = clock();
        for (int r = 0; r < reps; r++) {
            res = isPrimeA4(n);
        }
        clock_t t2 = clock();

        double t = ((double)(t2 - t1) / CLOCKS_PER_SEC) / reps;
        printf("%lld\t%s\t%.9f\n", n, res ? "OUI" : "NON", t);
    }
    return 0;
}