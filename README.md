# 🧭 Jogo Batalha Naval — Vetores e Matrizes em C

Este projeto implementa uma versão simplificada do jogo **Batalha Naval**, utilizando **vetores** e **matrizes** para representar o tabuleiro e os navios.  
O objetivo principal é demonstrar o uso de **estruturas de dados** fundamentais na linguagem C.

## 🧩 Estrutura do Código

O programa é composto por um único arquivo `jogo-batalha-naval.c` que contém a função `main()` responsável por toda a lógica.

### 🔹 Declaração dos Vetores e Matrizes

```c
char columns[10] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
int rows[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
unsigned short int board[10][10] = {0};
```

- **`columns`** e **`rows`** são **vetores unidimensionais** que armazenam os rótulos das colunas (A–J) e linhas (1–10) do tabuleiro.
- **`board`** é uma **matriz bidimensional (10x10)** que representa o tabuleiro do jogo, onde cada posição armazena:
  - `0` → posição vazia
  - `3` → parte de um navio

## ⚓ Representação dos Navios

Dois tipos de navios são criados:

```c
unsigned short int horizontalBattleship[3] = {3, 3, 3};
unsigned short int verticalBattleship[3] = {3, 3, 3};
```

- Cada vetor representa um **navio de três partes**.
- O valor `3` é apenas simbólico — representa uma célula ocupada por parte do navio.

As posições iniciais são definidas por vetores de 2 elementos:

```c
unsigned short int startingPositionHorizontalBattleship[2] = {1, 1};
unsigned short int startingPositionVerticalBattleship[2] = {1, 1};
```

Esses vetores armazenam as coordenadas de início dos navios (linha e coluna).

## 🧮 Posicionamento dos Navios

### 1. Navio Horizontal

O código define e valida a posição inicial:

```c
do {
  if (startingPositionHorizontalBattleship[0] > 9 || startingPositionHorizontalBattleship[1] > 7)
    printf("Posição Invalida!\n");

  startingPositionHorizontalBattleship[0] = 2;
  startingPositionHorizontalBattleship[1] = 5;

} while (startingPositionHorizontalBattleship[0] > 9 || startingPositionHorizontalBattleship[1] > 7);
```

Depois, o navio é colocado no tabuleiro com um **loop for**:

```c
for (int j = startingPositionHorizontalBattleship[1];
     j < (startingPositionHorizontalBattleship[1] + 3); j++) {
  board[startingPositionHorizontalBattleship[0]][j] = horizontalBattleship[0];
}
```

👉 Aqui vemos o **uso combinado de vetores e matrizes**:

- O vetor `horizontalBattleship` fornece o valor (`3`)
- A matriz `board` recebe esse valor em três posições consecutivas (navio horizontal).

---

### 2. Navio Vertical

O processo é semelhante, com verificação de sobreposição:

```c
for (int j = startingPositionVerticalBattleship[0];
     j < (startingPositionVerticalBattleship[0] + 3); j++) {
  if (board[j][startingPositionVerticalBattleship[1]] != 0) {
    shipsOverlap = 1;
    break;
  }
}
```

E o posicionamento:

```c
for (int j = startingPositionVerticalBattleship[0];
     j < (startingPositionVerticalBattleship[0] + 3); j++) {
  board[j][startingPositionVerticalBattleship[1]] = verticalBattleship[0];
}
```

## 🖥️ Impressão do Tabuleiro

Por fim, o programa exibe o tabuleiro completo:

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

A saída mostra as **colunas (A–J)** e **linhas (1–10)** com os valores da matriz representando o estado do tabuleiro.

## 🧠 Conceitos Didáticos

### Vetores

Um vetor é uma lista linear de elementos de mesmo tipo.  
No programa, os vetores são usados para:

- Guardar rótulos (`columns`, `rows`);
- Representar navios (`horizontalBattleship`, `verticalBattleship`);
- Armazenar coordenadas (`startingPositionHorizontalBattleship`, `startingPositionVerticalBattleship`).

### Matrizes

Uma matriz é um conjunto de vetores, formando uma estrutura bidimensional (linhas e colunas).  
Aqui, `board[10][10]` representa visualmente o tabuleiro do jogo.

---

**Autor:** Bruno — Estudante de Análise e Desenvolvimento de Sistemas
**Linguagem:** C  
**Tópicos:** Vetores, Matrizes, Estruturas de Repetição, Validação de Dados
