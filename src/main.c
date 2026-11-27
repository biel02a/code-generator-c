#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>

static int numero(const char *texto, long min, long max, long *valor) {
    char *fim;
    errno = 0;
    long n = strtol(texto, &fim, 10);
    if (errno || fim == texto || *fim || n < min || n > max) return 0;
    *valor = n;
    return 1;
}

static int prefixo_valido(const char *texto) {
    size_t tamanho = strlen(texto);
    if (tamanho == 0 || tamanho > 20) return 0;
    for (size_t i = 0; i < tamanho; i++)
        if (!isalnum((unsigned char)texto[i]) && texto[i] != '-') return 0;
    return 1;
}

int main(int argc, char *argv[]) {
    long inicio, quantidade, largura;
    if (argc != 5 || !prefixo_valido(argv[1]) ||
        !numero(argv[2], 0, 999999999, &inicio) ||
        !numero(argv[3], 1, 10000, &quantidade) ||
        !numero(argv[4], 1, 9, &largura)) {
        fprintf(stderr, "Uso: %s PREFIXO INICIO QUANTIDADE LARGURA\n", argv[0]);
        return EXIT_FAILURE;
    }
    long limite = 1;
    for (long i = 0; i < largura; i++) limite *= 10;
    if (inicio >= limite || quantidade > limite - inicio) {
        fprintf(stderr, "A sequencia excede a largura escolhida.\n");
        return EXIT_FAILURE;
    }
    for (long i = 0; i < quantidade; i++)
        if (printf("%s-%0*ld\n", argv[1], (int)largura, inicio + i) < 0)
            return EXIT_FAILURE;
    return fflush(stdout) == 0 ? EXIT_SUCCESS : EXIT_FAILURE;
}
