#include <stdio.h>
#include <stdint.h>

const char *error_text(int code) {
    switch (code) {
        case 0:
            return "OK";
        case 1:
            return "Invalid arguments";
        case 2: 
            return "Incorrect format";
        case 3:
            return "The image is small";
        case 4:
            return "Nothing hidden";
        case 5:
            return "Corrupted data";
        default:
            return "Unknown error";
    }
}

uint32_t row_size(uint32_t width) {
    uint32_t size = width * 3;

    while ((size % 4) != 0) {
        size = size + 1;
    }

    return size;
}

int fits(uint32_t width, uint32_t height, uint32_t size) {
    uint64_t correct_size = 8 * (uint64_t)size;

    if (((uint64_t)width * height) >= correct_size){
        return 1;
    }

    return 0;
}

int main(void) {
    for(int i = 0; i <= 5; i++) {
        printf("%i - %s\n", i, error_text(i));
    }

    printf("%u %u %u\n", row_size(1), row_size(4), row_size(5));
    printf("%d %d\n", fits(10, 8, 10), fits(10, 8, 11));
    printf("%d\n", fits(65536, 65536, 100));
    printf("%d\n", fits(1, 1, 536870912));
}
