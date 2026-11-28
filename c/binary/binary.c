#include "binary.h"

int convert(const char *input) {
    if (!input) {
        return -1;
    }

    int result = 0;

    for (int i = 0; input[i] != '\0'; i++) {
        if (input[i] != '0' && input[i] != '1') {
            return INVALID;
        }
        result = result * 2 + (input[i] - '0');

    }

    return result;

}