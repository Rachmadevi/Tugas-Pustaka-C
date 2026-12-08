#include <stdio.h>
#include "mymath.h"

int main(void) {
    int data[] = {10, 20, 30, 40, 50};
    int n = sizeof(data) / sizeof(data[0]);

    printf("5! = %lld\n", faktorial(5));
    printf("Apakah 17 prima? %s\n", is_prima(17) ? "Ya" : "Tidak");
    printf("2^8 = %.2f\n", pangkat(2, 8));
    printf("Rata-rata = %.2f\n", rata_rata(data, n));

    return 0;
}