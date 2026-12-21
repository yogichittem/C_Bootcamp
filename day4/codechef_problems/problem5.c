#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        int A, X, B, Y;

        scanf("%d %d %d %d", &A, &X, &B, &Y);

        if(A * Y > B * X) {
            printf("ALICE\n");
        }
        else if(A * Y < B * X) {
            printf("BOB\n");
        }
        else {
            printf("EQUAL\n");
        }
    }

    return 0;
}