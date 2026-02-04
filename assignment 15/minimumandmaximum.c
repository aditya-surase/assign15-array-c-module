#include <stdio.h>
int main() {
    int a[5] = {2, 5, 1, 9, 3};
    int min = a[0], max = a[0];

    for(int i = 1; i < 5; i++) {
        if(a[i] < min) min = a[i];
        if(a[i] > max) max = a[i];
    }

    printf("Minimum = %d\n", min);
    printf("Maximum = %d", max);
    return 0;
}