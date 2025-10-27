# ⚓ Batalha Naval — Vetores, Matrizes e Padrões em C

Este projeto implementa uma versão do clássico **Batalha Naval**, utilizando **vetores** e **matrizes** para representar tanto o tabuleiro quanto os padrões de ataque e as posições dos navios.  
Além dos navios tradicionais, o jogo agora conta com **habilidades em formato de cone, cruz e octaedro**, implementadas como matrizes secundárias aplicadas sobre o tabuleiro principal.

## 🧩 Estrutura Geral do Programa

O programa está contido em um único arquivo `jogo-batalha-naval.c` e é dividido nas seguintes partes:

1. Tradução de caracteres de coluna (`translateColumnCharacter()`).
2. Criação das estruturas de dados principais (tabuleiro, navios e habilidades).
3. Coleta de dados do usuário para posicionamento dos navios.
4. Lógica de verificação e prevenção de sobreposição.
5. Aplicação das habilidades especiais.
6. Impressão visual do tabuleiro.

## 🔹 Estruturas de Dados

### Tabuleiro

```c
char columns[10] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
int rows[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
unsigned short int board[10][10] = {0};
```

- **`columns`** e **`rows`** são vetores que representam as coordenadas do tabuleiro.
- **`board`** é uma **matriz 10x10** que guarda os estados das posições:
  - `0` → célula vazia
  - `3` → célula ocupada por navio
  - `4`, `5`, `6` → células ocupadas por habilidades especiais

## 🚢 Declaração dos Navios

Foram criados quatro navios com três partes cada:

```c
unsigned short int
  horizontalBattleship[3] = {3, 3, 3},
  verticalBattleship[3] = {3, 3, 3},
  diagonalBattleship1[3] = {3, 3, 3},
  diagonalBattleship2[3] = {3, 3, 3};
```

Cada vetor representa um navio orientado em uma direção específica.  
O número `3` indica células ocupadas no tabuleiro principal (`board`).

## 🧭 Posições Iniciais e Interatividade

O programa permite que o jogador **escolha as posições iniciais** dos navios.  
Os valores de linha e coluna são lidos com `scanf()` e traduzidos com a função `translateColumnCharacter()`:

```c
int translateColumnCharacter(char columnCharacter)
{
  switch (columnCharacter)
  {
    case 'A': return 0;
    case 'B': return 1;
    ...
    case 'J': return 9;
    default: return 10;
  }
}
```

A função transforma as letras `A–J` em índices de 0 a 9 para uso interno na matriz.

Durante a escolha de cada navio, há **validação de limites e sobreposição**.  
Se um navio tentar ocupar uma posição inválida, o jogo alerta o jogador e solicita novas coordenadas.

## ⚙️ Lógica de Posicionamento

Os navios são posicionados com base em suas direções:

- **Horizontal:** ocupa três células consecutivas na mesma linha.
- **Vertical:** ocupa três células na mesma coluna.
- **Diagonal ↘:** vai do canto superior esquerdo para o inferior direito.
- **Diagonal ↖:** vai do canto inferior direito para o superior esquerdo.

Cada inserção é precedida por uma verificação para evitar sobreposição com outros navios.

## 🧩 Habilidades Especiais

Três habilidades geométricas foram adicionadas ao jogo: **cone**, **cruz** e **octaedro**.  
Elas são representadas por matrizes 2D e aplicadas sobre o tabuleiro principal:

```c
int cone[3][5] = {
  {0, 0, 1, 0, 0},
  {0, 1, 1, 1, 0},
  {1, 1, 1, 1, 1}
};

int cruz[5][5] = {
  {0, 0, 1, 0, 0},
  {0, 0, 1, 0, 0},
  {1, 1, 1, 1, 1},
  {0, 0, 1, 0, 0},
  {0, 0, 1, 0, 0}
};

int octaedro[5][5] = {
  {0, 0, 1, 0, 0},
  {0, 1, 1, 1, 0},
  {1, 1, 1, 1, 1},
  {0, 1, 1, 1, 0},
  {0, 0, 1, 0, 0}
};
```

Essas matrizes são “desenhadas” no tabuleiro principal conforme as posições de origem fornecidas, substituindo os valores da matriz `board` por:

- `4` → cone
- `5` → cruz
- `6` → octaedro

### Exemplo: Aplicando o Cone

```c
if (startingPointCone[0] < 8 && startingPointCone[1] > 1 && startingPointCone[1] < 8)
{
  for (int i = 0; i < 3; i++)
    for (int j = 0; j < 5; j++)
      if (cone[i][j] == 1)
        board[startingPointCone[0] + i][startingPointCone[1] - 2 + j] = 4;
}
```

A mesma lógica é usada para os outros padrões geométricos, alterando apenas o valor inserido no tabuleiro e o tamanho das matrizes.

## 🖥️ Impressão do Tabuleiro

O resultado final é exibido no console com colunas nomeadas (`A–J`) e linhas numeradas (`1–10`):

```c
printf(" TABULEIRO BATALHA NAVAL\n");
printf("   ");
for (int j = 0; j < 10; j++) printf("%c ", columns[j]);
printf("\n");

for (int i = 0; i < 10; i++) {
  printf("%2d ", rows[i]);
  for (int j = 0; j < 10; j++)
    printf("%hu ", board[i][j]);
  printf("\n");
}
```

O tabuleiro exibe os navios (`3`) e habilidades (`4`, `5`, `6`) dispostos conforme a interação do jogador.

## 🧠 Conceitos Aplicados

- **Vetores:** usados para rótulos, posições e navios.
- **Matrizes:** para representar o tabuleiro e as formas geométricas das habilidades.
- **Loops aninhados:** essenciais para manipular matrizes bidimensionais.
- **Interatividade:** uso de `scanf()` e funções auxiliares para entrada do usuário.
- **Validação lógica:** garante posicionamento seguro e sem sobreposição.
- **Composição de padrões:** uso de múltiplas matrizes aplicadas sobre uma principal.

---

**Autor:** Bruno  
**Curso:** Análise e Desenvolvimento de Sistemas  
**Linguagem:** C  
**Tópicos:** Vetores, Matrizes, Estruturas de Repetição, Padrões Geométricos, Validação, Interatividade
