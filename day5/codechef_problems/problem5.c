
#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        long long n;
        scanf("%lld", &n);

        int a[n], b[n];

        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        for (int i = 0; i < n; i++) {
            scanf("%d", &b[i]);
        }

    
        long long count1 = 0;
        long long max1 = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] != 0) {
                count1++;
            }
            else {
                if (max1 < count1) {
                    max1 = count1;
                }
                count1 = 0;
            }
        }

        if (max1 < count1) {
            max1 = count1;
        }

        
        long long count2 = 0;
        long long max2 = 0;

        for (int i = 0; i < n; i++) {
            if (b[i] != 0) {
                count2++;
            }
            else {
                if (max2 < count2) {
                    max2 = count2;
                }
                count2 = 0;
            }
        }

        if (max2 < count2) {
            max2 = count2;
        }

    
        if (max1 > max2) {
            printf("om\n");
        }
        else if (max1 == max2) {
            printf("Draw\n");
        }
        else {
            printf("addy\n");
        }
    }

    return 0;
}
