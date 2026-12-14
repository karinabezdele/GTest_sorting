#include "sorting_algorithms.h"

void bubblesort(int mas[], int n) {
    int i, j, x;

    for (j = 0; j < n - 1; j++) {
        for (i = 0; i < n - 1 - j; i++) {
            if (mas[i] > mas[i + 1]) {
                x = mas[i];
                mas[i] = mas[i + 1];
                mas[i + 1] = x;
            }
        }
    }
}

void selectsort(int mas[], int n) {
    int i, j, x, min_poz;

    for (i = 0; i < n - 1; i++) {
        min_poz = i;

        for (j = i + 1; j < n; j++) {
            if (mas[j] < mas[min_poz]) {
                min_poz = j;
            }
        }

        if (min_poz != i) {
            x = mas[i];
            mas[i] = mas[min_poz];
            mas[min_poz] = x;
        }
    }
}

int masiva_min(int mas[], int n) {
    int i;
    int min_i = 0;

    for (i = 1; i < n; i++) {
        if (mas[i] < mas[min_i]) {
            min_i = i;
        }
    }

    return min_i;
}