#include <stdio.h>
int main() {
    int a[5] = {1, 2, 3, 4, 5};

    printf("Even numbers: ");
    for(int i = 0; i < 5; i++)
        if(a[i] % 2 == 0)
            printf("%d ", a[i]);

    printf("\nOdd numbers: ");
    for(int i = 0; i < 5; i++)
        if(a[i] % 2 != 0)
            printf("%d ", a[i]);

    return 0;
}