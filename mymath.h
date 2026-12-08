#ifndef MYMATH_H
#define MYMATH_H

/* Menghitung faktorial dari n (n!) */
long long faktorial(int n);

/* Mengecek apakah suatu bilangan adalah bilangan prima (1 = ya, 0 = tidak) */
int is_prima(int n);

/* Menghitung pangkat (base^exp) */
double pangkat(double base, int exp);

/* Menghitung rata-rata dari array bilangan bulat */
double rata_rata(const int arr[], int panjang);

#endif