#include "mymath.h"

long long faktorial(int n) {
    if (n < 0) return -1;
    long long hasil = 1;
    for (int i = 2; i <= n; i++) {
        hasil *= i;
    }
    return hasil;
}

int is_prima(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

double pangkat(double base, int exp) {
    if (exp == 0) return 1.0;
    double hasil = 1.0;
    int abs_exp = exp < 0 ? -exp : exp;
    for (int i = 0; i < abs_exp; i++) {
        hasil *= base;
    }
    return exp < 0 ? 1.0 / hasil : hasil;
}

double rata_rata(const int arr[], int panjang) {
    if (panjang <= 0) return 0.0;
    long long total = 0;
    for (int i = 0; i < panjang; i++) {
        total += arr[i];
    }
    return (double)total / panjang;
}