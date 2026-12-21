#include <stdio.h>
void arrayStats(int *arr, int n, int *sum, float *avg) {
    int i;

    *sum = 0;

    for(i = 0; i < n; i++) {
        *sum = *sum + *(arr + i);
    }

    *avg = (float)*sum / n;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int sum;
    float avg;

    arrayStats(arr, 5, &sum, &avg);

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);

    return 0;
}