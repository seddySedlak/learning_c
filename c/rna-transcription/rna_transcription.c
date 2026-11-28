#include "rna_transcription.h"
#include <stdlib.h>
#include <string.h>

char *to_rna(const char *dna){
    const char transcript[][2] = {
        {'C', 'G'},
        {'G', 'C'},
        {'T', 'A'},
        {'A', 'U'},
    };

    size_t len = strlen(dna);

    char *rna = malloc(len + 1);

    if (!rna) {
        return NULL;
    }

    for (size_t i = 0; i < len; i++) {
        for (size_t j = 0; j < 4; j++) {
            if (dna[i] == transcript[j][0]) {
                rna[i] = transcript[j][1];
            } 
        }
    }

    rna[len] = '\0';

    return rna;
    
}
