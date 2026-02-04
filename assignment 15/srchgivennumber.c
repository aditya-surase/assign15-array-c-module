#include <stdio.h>
int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int key, found = 0;

    printf("Enter number to search: ");
    scanf("%d", &key);

    for(int i = 0; i < 5; i++) {
        if(a[i] == key) {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Number found");
    else
        printf("Number not found");

    return 0;
}