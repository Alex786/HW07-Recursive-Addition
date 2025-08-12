#include <stdio.h>
int x, y, sum;

int add(int x, int y) {
    if (y == 0) {
        return x;
    }

    if (y > 0) {
        return 1 + add(x, y - 1);
    }
}

int main() {
    // prompt for two integers
    printf("Enter two integers: ");

    // scan
    scanf("%d %d", &x, &y);

    // recursive
    sum = add(x, y);

    // print
    printf("Sum: %d", sum);
    return 0;
}
