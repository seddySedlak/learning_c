#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

uint8_t *copy_bytes(const uint8_t *src, size_t size) {
    if(src == NULL || size == 0){
        return NULL;
    }

    uint8_t *tmp = malloc(size);

    if(tmp == NULL) {
        return NULL;
    }

    for (size_t i = 0; i < size; i++)
    {
        tmp[i] = src[i];
    }
    
    return tmp;    
}

int main(void) {
    uint8_t data[] = {1, 2, 3};
    uint8_t *copy = copy_bytes(data, 3);
    if (copy == NULL) {
        return 1;
    }

    data[0] = 99;
    printf("%d %d %d\n", copy[0], copy[1], copy[2]);
    free(copy);
    return 0;
}