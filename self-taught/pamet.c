/* ukazka ukazatelu */
#include <stdio.h>

/* nastavi cislo na 10 */
void set_ten(int *x) {
    *x = 10;
}

/* vypise hodnoty a adresy */
int main(void) {
    int a = 5;
    int *p = &a;
    *p = 8;

    set_ten(&a);
    printf("a  = %d\n", a);
    printf("&a = %p\n", (void *) &a);
    printf("p  = %p\n", (void *) p);
    printf("*p = %d\n", *p);
    return 0;
}