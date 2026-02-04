#include <stdio.h>
int main() {
    int a[5] = {2, 3, 4, 5, 6};

    for(int i = 0; i < 5; i++) {
        int num = a[i], count = 0;

        for(int j = 1; j <= num; j++)
            if(num % j == 0)
                count++;

        if(count == 2)
            printf("%d ", num);
    }
    return 0;
}