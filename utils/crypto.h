#ifndef CRYPTO_H
#define CRYPTO_H

// Cifra o descifra en sitio usando XOR con llave.
// Devuelve un buffer alocado dinámicamente.
char *xor_cipher(const char *input, const char *key);

#endif // CRYPTO_H
