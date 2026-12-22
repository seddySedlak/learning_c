/* procviceni ukazatelu */
#include <stdio.h>

/* prohodi hodnoty dvou promennych */
void swap(int *x, int *y) {
    int tmp = x;
    x = y;
    y = tmp;
}

/* spusti testy */
int main(void) {
    int a = 1, b = 2;
    swap(&a, &b);
    printf("%d %d\n", a, b);
    return 0;
}