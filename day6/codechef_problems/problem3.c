
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n][2];
    int a, b;
    for(int i = 0; i < n; i++) {
        scanf("%d %d", &arr[i][0], &arr[i][1]);
    }
    scanf("%d %d", &a, &b);

    int count = 0;

    for(int i = 0; i < n; i++) {
        if((arr[i][0] == a && arr[i][1] == b) ||
           (arr[i][0] == b && arr[i][1] == a)) {
            count++;
        }
    }

    if(count > 0) {
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }

    return 0;
}
