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

## Parâmetros

A ordem é `PREFIXO INICIO QUANTIDADE LARGURA`.

| Parâmetro | Valores aceitos |
| --- | --- |
| `PREFIXO` | De 1 a 20 caracteres: letras sem acento, números ou hífen |
| `INICIO` | De 0 a 999999999 |
| `QUANTIDADE` | De 1 a 10000 |
| `LARGURA` | De 1 a 9 dígitos |

Se a sequência não couber na largura, o programa avisa e não gera nenhum código.

## Estrutura

- `src/main.c`: validação dos parâmetros e geração da sequência.
- `tests/test_generator.py`: compila o programa e testa as entradas.

## Testes

```bash
python -m unittest discover -s tests -v
```

Requer Python 3 e GCC.

## Validação

Compilação com GCC e quatro testes passaram em Linux, cobrindo sequência e validação de entradas.
