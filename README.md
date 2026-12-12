# Mini Gerador de Códigos em C

Reconstrução de portfólio com assistência de IA, baseada no conceito anterior de geração automática de códigos. A regra de identificadores sequenciais é uma escolha desta implementação, não uma recuperação do algoritmo original.

## Funcionalidades

Gera identificadores com prefixo, início, quantidade e largura configuráveis. Valida os parâmetros e impede que a sequência ultrapasse a largura solicitada. Não gera senhas, chaves criptográficas ou códigos de autenticação.

## Compilação e execução

```bash
gcc -std=c11 -Wall -Wextra -Werror src/main.c -o gerador
./gerador LAB 7 3 4
```

Saída esperada:

```text
LAB-0007
LAB-0008
LAB-0009
```

## Testes

```bash
python -m unittest discover -s tests -v
```

Requer Python 3 e GCC.

## Validação

Compilação com GCC e quatro testes passaram em Linux, cobrindo sequência e validação de entradas.
