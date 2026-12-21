#include <stdio.h>

void findMinMax(int *arr, int n, int *min, int *max) {
    int i;

    *min = *arr;
    *max = *arr;

    for(i = 1; i < n; i++) {

        if(*(arr + i) < *min) {
            *min = *(arr + i);
        }

        if(*(arr + i) > *max) {
            *max = *(arr + i);
        }
    }
}

int main() {
    int arr[] = {45, 12, 89, 3, 27};
    int min, max;

    findMinMax(arr, 5, &min, &max);

    printf("Min = %d\n", min);
    printf("Max = %d", max);

    return 0;
}