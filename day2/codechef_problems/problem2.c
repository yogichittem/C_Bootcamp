#include <stdio.h>

int main()
{
    int n, t,s=0;

    scanf("%d", &t);

    while(t--)
    {   s=0;
        scanf("%d", &n);

        while(n > 0)
        {   
            int r = n % 10;
            s = s + r;
            n = n / 10;
        }

        printf("%d\n", s);
    }

    return 0;
}
