#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>


/* nacte zacatek souboru do pole */
int read_header(const char *path, uint8_t *header, size_t size) {
    // otevreni souboru
    FILE *file = fopen(path, "rb");

    // kontrola
    if (file == NULL) {
        return 0;
    }

    // cteni souboru: kam, velikost prvku (byte), kolik bytu, soubor
    size_t n = fread(header, 1, size, file);

    // zavrit soubor
    fclose(file);

    if (n == size) {
        return 1;
    }

    return 0;
}

int write_file(const char *path, const uint8_t *data, size_t size) {
    FILE *file = fopen(path, "wb");

    if (file == NULL) {
        return 0;
    }

    size_t n = fwrite(data, 1, size, file);

    int closed = fclose(file);

    if(n == size && closed == 0) {
        return 1;
    }

    return 0;
}

long file_size(const char *path) {
    FILE *file = fopen(path, "rb");

    if(file == NULL) {
        return -1;
    }

    fseek(file, 0, SEEK_END); // do kurzor na konec
    long pos = ftell(file); // vraci pozici kurzoru (fseek)
    // rewind(file); zalozka

    fclose(file);

    return pos;
}

uint8_t *load_file(const char *path, size_t *size) {
    long length = file_size(path);

    if (length < 0) {
        return NULL;
    }

    uint8_t *data = malloc(length);

    if (data == NULL) {
        return NULL;
    }

    if(!read_header(path, data, length)) {
        free(data);
        return NULL;
    }

    *size = length;

    return data;
}

int main(void) {
    // pro cteni
    // uint8_t header[54];

    // if (!read_header("test.bmp", header, 54)) {
    //     printf("Chyba\n");
    //     return 1;
    // }

    // printf("%c%c %d %d\n", header[0], header[1], header[18], header[22]);
    // printf("%d\n", read_header("neexistuje.bmp", header, 54));
    // return 0;


    // pro psani
    // uint8_t data[] = {'A', 'h', 'o', 'j', 0, 255};
    // uint8_t back[6];

    // printf("%d\n", write_file("vystup.bin", data, 6));
    // printf("%d\n", read_header("vystup.bin", back, 6));
    // printf("%c %d\n", back[0], back[5]);
    // printf("%d\n", write_file("neni/vystup.bin", data, 6));


    // velikost souboru
    // printf("%ld\n", file_size("vystup.bin"));
    // printf("%ld\n", file_size("test.bmp"));
    // printf("%ld\n", file_size("neexistuje.bin"));
    // printf("%ld\n", file_size("prazdny.bin"));


    // nacteni souboru
    size_t size = 0;
    uint8_t *data = load_file("vystup.bin", &size);

    if (data == NULL) {
        return 1;
    }

    printf("%zu %c %d\n", size, data[0], data[5]);   /* 6 A 255 */
    free(data);

    return 0;
}