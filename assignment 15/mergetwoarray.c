#include <stdio.h>
int main() {
    int a[3] = {1,2,3};
    int b[3] = {4,5,6};
    int c[6], k = 0;

    for(int i = 0; i < 3; i++)
        c[k++] = a[i];

    for(int i = 0; i < 3; i++)
        c[k++] = b[i];

    for(int i = 0; i < 6; i++)
        printf("%d ", c[i]);

    return 0;
}