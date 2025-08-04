#include <stdlib.h>
#include <string.h>
#include "crypto.h"

char *xor_cipher(const char *input, const char *key) {
    size_t len = strlen(input);
    size_t keylen = strlen(key);
    char *out = malloc(len + 1);
    for (size_t i = 0; i < len; i++) {
        out[i] = input[i] ^ key[i % keylen];
    }
    out[len] = '\0';
    return out;
}
