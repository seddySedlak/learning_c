/* procviceni ukazatelu */
#include <stdio.h>

/* prohodi hodnoty dvou promennych */
void swap(int *x, int *y) {
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

void find_max(int a, int b, int *max) {
    if(a > b) {
        *max = a;
    }
    else {
        *max = b;
    }
}

/* spusti testy */
int main(void) {
    int a = 1, b = 2;
    swap(&a, &b);
    printf("%d %d\n", a, b);

    int result = 0;
    find_max(3, 8, &result);
    printf("%d\n", result);

    return 0;
}