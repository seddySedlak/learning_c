/* procviceni poli a retezcu */
#include <stdio.h>
#include <stdint.h>
#include <string.h>

/* vrati delku retezce bez strlen */
size_t my_strlen(const char *s) {
    size_t length = 0;

    while (s[length] != '\0') {
        length += 1;
    }
    
    return length;   
}

/* vrati 1, kdyz data zacinaji znaky B a M */
int is_bmp(const uint8_t *data, size_t size) {
    if(size < 2 || !data) {
        return 0;
    }

    if(data[0] == 'B' && data[1] == 'M') {
        return 1;
    }

    return 0;
}

/* vrati 1, kdyz je argument -h nebo -x */
int is_switch(const char *arg) {
    if (!arg) {
        return 0;
    }

    if (strcmp(arg, "-h") == 0 || strcmp(arg, "-x") == 0) {
        return 1;
    }

    return 0;
}


/* spusti testy */
int main(void) {
    uint8_t bmp[] = {'B', 'M', 0, 7};
    uint8_t png[] = {0x89, 'P', 'N', 'G'};

    printf("%zu %zu\n", my_strlen("ahoj"), my_strlen(""));
    printf("%d %d %d\n", is_bmp(bmp, 4), is_bmp(png, 4), is_bmp(bmp, 1));
    printf("%d %d %d\n", is_switch("-h"), is_switch("-x"), is_switch("a.bmp"));
    printf("%d %d %d\n", is_switch("photo.bmp"), is_switch("-hello"), is_switch(""));
    return 0;
}