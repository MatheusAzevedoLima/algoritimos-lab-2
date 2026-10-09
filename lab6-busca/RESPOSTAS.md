# Lab. 6 - Exercícios de busca sequencial e busca binária

## Estrutura

| Pasta | Conteúdo |
|-------|----------|
| `ex1/linear.c` | Exercício 1 - busca linear (código original) |
| `ex2_ex3/linear.c` | Exercícios 2 e 3 - busca linear imprimindo o contador do laço |
| `ex4/binaria.c` | Exercício 4 - busca binária (código original) |
| `ex5_ex6/binaria.c` | Exercícios 5 e 6 - busca binária imprimindo o contador do laço |

Compilar e executar (exemplo):

```
gcc ex2_ex3/linear.c -o linear
./linear
```

## Exercício 1

O programa preenche um vetor de 10 posições com números aleatórios entre 1 e 20
(podem se repetir e o vetor **não** é ordenado). Em seguida, o usuário digita um
número e a função `busca_linear()` percorre o vetor do início ao fim, comparando
cada elemento. Retorna o índice da primeira ocorrência ou `-1` se não encontrar.
Digitar `-1` encerra o programa.

## Exercício 2

Foi criada a variável `contador` dentro de `busca_linear()`. Ela é incrementada a
cada execução do laço e impressa (`## Contador: X`) antes de a função retornar,
tanto quando o elemento é encontrado quanto quando não é.

## Exercício 3 - Tabela da busca linear (n = 10)

| posição | contador |
|:-------:|:--------:|
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| -1 | 10 |

Regra: `contador = posição + 1`; se o elemento não existe, o laço percorre o vetor
inteiro (`contador = n = 10`).

## Exercício 4

O `gerar_vetor()` agora gera números **em ordem crescente** (cada número sorteado é
maior que o anterior), o que é obrigatório para a busca binária. A função
`busca_binaria()` olha o elemento do meio do intervalo `[menor_indice, maior_indice]`:
se for igual, retorna; se for maior que o procurado, descarta a metade direita;
se for menor, descarta a metade esquerda. Repete até achar ou o intervalo ficar vazio
(retorna `-1`).

## Exercício 5

Mesma ideia do exercício 2: a variável `contador` é incrementada a cada volta do
`while` em `busca_binaria()` e impressa antes do retorno.

## Exercício 6 - Tabela da busca binária (n = 10)

| posição | contador |
|:-------:|:--------:|
| 0 | 3 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 1 |
| 5 | 3 |
| 6 | 4 |
| 7 | 2 |
| 8 | 3 |
| 9 | 4 |
| -1 | 3 ou 4 |

Os índices do meio visitados são: 4 → (1 ou 7) → (0, 2, 5 ou 8) → (3, 6 ou 9).
Para elemento inexistente o contador é 3 (ex.: valor menor que todos) ou 4
(ex.: valor maior que todos), dependendo de onde a busca termina.

## Exercício 7

**a)** Menor contador da busca linear: **1**. Ocorre quando o elemento procurado
está na **primeira posição** (índice 0) - melhor caso.

**b)** Maior contador da busca linear: **10** (= n). Ocorre quando o elemento está na
**última posição** (índice 9) ou quando **não está no vetor** (retorno -1) - pior caso.

**c)** Menor contador da busca binária: **1**. Ocorre quando o elemento está
**exatamente no meio** do vetor (índice 4 = (0 + 9) / 2), encontrado na primeira comparação.

**d)** Maior contador da busca binária: **4**. Ocorre quando o elemento está nas
posições **3, 6 ou 9**, ou quando **não está no vetor** e a busca termina após 4
divisões (ex.: valor maior que todos). 4 = ⌊log₂ 10⌋ + 1.

**e)** Vetor com 256 números, busca linear - pior caso: **256** execuções do laço
(elemento na última posição ou inexistente). Cresce proporcionalmente a n: O(n).

**f)** Vetor com 256 números, busca binária - pior caso: **9** execuções do laço.
A cada volta o intervalo cai pela metade: 256 → 128 → 64 → 32 → 16 → 8 → 4 → 2 → 1,
ou seja ⌊log₂ 256⌋ + 1 = 8 + 1 = 9. Cresce de forma logarítmica: O(log n).
