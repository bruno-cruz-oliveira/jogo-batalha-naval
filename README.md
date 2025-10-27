# ⚓ Batalha Naval — Vetores e Matrizes em C

Este projeto apresenta uma implementação didática do jogo **Batalha Naval**, desenvolvida em linguagem **C**, com foco no uso de **vetores e matrizes** para representar o tabuleiro e os navios.  
O código é ideal para estudantes que desejam compreender o funcionamento de estruturas de dados bidimensionais e a manipulação de posições em um tabuleiro.

## 🧩 Estrutura Geral do Programa

O programa consiste em um único arquivo `jogo-batalha-naval.c` e é organizado em seções:

1. Declaração dos vetores e matrizes.
2. Inicialização e verificação de posições.
3. Inserção dos navios (horizontal, vertical e diagonais).
4. Impressão visual do tabuleiro.

## 🔹 Estruturas de Dados Utilizadas

### Tabuleiro

```c
char columns[10] = {'A','B','C','D','E','F','G','H','I','J'};
int rows[10] = {1,2,3,4,5,6,7,8,9,10};
unsigned short int board[10][10] = {0};
```

- **`columns`** e **`rows`** são vetores que guardam os rótulos do tabuleiro.
- **`board`** é uma **matriz 10x10** que representa o campo de batalha:
  - `0` → posição vazia
  - `3` → célula ocupada por parte de um navio

## 🚢 Declaração dos Navios

Quatro navios de três posições são definidos:

```c
unsigned short int
  horizontalBattleship[3] = {3,3,3},
  verticalBattleship[3] = {3,3,3},
  diagonalBattleship1[3] = {3,3,3},
  diagonalBattleship2[3] = {3,3,3};
```

Cada vetor representa um navio, e o valor `3` simboliza uma célula ocupada.  
A diferença entre eles está apenas na **direção em que são posicionados**.

## 🎯 Posicionamento dos Navios

Cada tipo de navio tem um vetor de coordenadas que define sua posição inicial:

```c
unsigned short int startingPositionHorizontalBattleship[2] = {2, 5};
unsigned short int startingPositionVerticalBattleship[2] = {6, 9};
unsigned short int startingPositionDiagonalBattleship1[2] = {6, 0};
unsigned short int startingPositionDiagonalBattleship2[2] = {9, 8};
```

Antes de posicionar cada navio, o código faz **verificações de validade e sobreposição**.  
Se houver conflito entre navios, uma mensagem de erro é exibida e o programa repete o processo.

### 🧱 Navio Horizontal

Posicionado da esquerda para a direita na mesma linha:

```c
for (int j = startCol; j < (startCol + 3); j++) {
  board[startRow][j] = horizontalBattleship[0];
}
```

### 🧱 Navio Vertical

Posicionado de cima para baixo na mesma coluna:

```c
for (int i = startRow; i < (startRow + 3); i++) {
  board[i][startCol] = verticalBattleship[0];
}
```

### 🧱 Navio Diagonal ↘ (Diagonal 1)

Colocado da parte superior esquerda para a inferior direita:

```c
int r = startRow, c = startCol;
for (int k = 0; k < 3; k++) {
  board[r][c] = diagonalBattleship1[0];
  r++; c++;
}
```

### 🧱 Navio Diagonal ↖ (Diagonal 2)

Posicionado da parte inferior direita para a superior esquerda:

```c
int r = startRow, c = startCol;
for (int k = 0; k < 3; k++) {
  board[r][c] = diagonalBattleship2[0];
  r--; c--;
}
```

## 🧠 Lógica de Validação

Cada bloco de posicionamento é envolvido por um `do...while` que garante:

- Que o navio não ultrapasse os limites do tabuleiro.
- Que não haja **sobreposição** entre navios (verificado lendo os valores atuais da matriz `board`).

Essa abordagem é essencial para garantir a integridade dos dados dentro de uma matriz e evitar erros de lógica ou acesso inválido à memória.

## 🖥️ Impressão do Tabuleiro

Após o posicionamento de todos os navios, o programa imprime o tabuleiro completo:

```c
printf(" TABULEIRO BATALHA NAVAL\n");
printf("   ");
for (int j = 0; j < 10; j++)
  printf("%c ", columns[j]);
printf("\n");

for (int i = 0; i < 10; i++) {
  printf("%2d ", rows[i]);
  for (int j = 0; j < 10; j++)
    printf("%hu ", board[i][j]);
  printf("\n");
}
```

O resultado é uma representação numérica do tabuleiro com as posições ocupadas pelos navios marcadas pelo número `3`.

## 🧰 Conceitos Envolvidos

- **Vetores:** usados para rótulos, navios e coordenadas.
- **Matrizes:** usadas para representar o espaço bidimensional do jogo.
- **Loops aninhados:** essenciais para percorrer linhas e colunas.
- **Validação lógica:** impede sobreposição e limites incorretos.
- **Controle de fluxo (`do...while`):** garante que condições inválidas sejam reavaliadas.

---

**Autor:** Bruno  
**Curso:** Análise e Desenvolvimento de Sistemas  
**Linguagem:** C  
**Tópicos:** Vetores, Matrizes, Estruturas de Repetição, Validação, Lógica de Programação
