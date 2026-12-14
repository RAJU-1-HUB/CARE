#include <stdio.h>

int main(void) {
    int num, sum = 0;

    printf("Enter numbers (enter 0 to stop):\n");
    while (1) {
        scanf("%d", &num);
        if (num == 0) {
            break;
        }
        sum += num;
    }

    printf("Sum = %d\n", sum);

    return 0;
}