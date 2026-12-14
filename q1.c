#include <stdio.h>

void swap(int *m, int *n) {
    int temp;
    temp = *m;
    *m = *n;
    *n = temp;
}

int main() {
    int bal1, bal2;

    printf("Enter the balance 1\n");
    scanf("%d", &bal1);

    printf("Enter the balance 2\n");
    scanf("%d", &bal2);

    printf("Before Swapping\n");
    printf("Balance 1 = %d\n", bal1);
    printf("Balance 2 = %d\n", bal2);

    swap(&bal1, &bal2);

    printf("After Swapping\n");
    printf("Balance 1 = %d\n", bal1);
    printf("Balance 2 = %d\n", bal2);

    return 0;
}
