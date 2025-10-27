#include <stdio.h>

int translateColumnCharacter(char columnCharacter)
{
  switch (columnCharacter)
  {
  case 'A':
    return 0;
  case 'B':
    return 1;
  case 'C':
    return 2;
  case 'D':
    return 3;
  case 'E':
    return 4;
  case 'F':
    return 5;
  case 'G':
    return 6;
  case 'H':
    return 7;
  case 'I':
    return 8;
  case 'J':
    return 9;

  default:
    return 10;
  }
}

int main()
{
  // Tabuleiro
  char columns[10] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
  int rows[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  unsigned short int board[10][10] = {0};

  // Navios
  unsigned short int
      horizontalBattleship[3] = {3, 3, 3},
      verticalBattleship[3] = {3, 3, 3},
      diagonalBattleship1[3] = {3, 3, 3},
      diagonalBattleship2[3] = {3, 3, 3};

  // Posições Iniciais dos Navios
  unsigned short int
      startingPositionHorizontalBattleship[2] = {1, 1},
      startingPositionVerticalBattleship[2] = {1, 1},
      startingPositionDiagonalBattleship1[2] = {1, 1},
      startingPositionDiagonalBattleship2[2] = {2, 2};

  // Constrole de Sobreposição
  unsigned short int shipsOverlap = 0;

  // Habilidades
  int
      cone[3][5] = {{0, 0, 1, 0, 0}, {0, 1, 1, 1, 0}, {1, 1, 1, 1, 1}},
      cruz[5][5] = {{0, 0, 1, 0, 0}, {0, 0, 1, 0, 0}, {1, 1, 1, 1, 1}, {0, 0, 1, 0, 0}, {0, 0, 1, 0, 0}},
      octaedro[5][5] = {{0, 0, 1, 0, 0}, {0, 1, 1, 1, 0}, {1, 1, 1, 1, 1}, {0, 1, 1, 1, 0}, {0, 0, 1, 0, 0}};

  // Pontos de Origem das Habilidades
  unsigned short int
      startingPointCone[2] = {0, 2},
      startingPointCruz[2] = {2, 2},
      startingPointOctaedro[2] = {2, 2};

  // Escolhe a Posição Inicial do Navio Horizontal
  do
  {
    // Verifica o Posicionamento
    if (startingPositionHorizontalBattleship[0] > 9 || startingPositionHorizontalBattleship[1] > 7)
      printf("Posição Invalida!\n");

    // Traduz e armazena o Posicionamento escolhido
    char columnCharacter = 'A';
    int rowNumber = 1;

    printf("Escolha a Posição Inicial do Navio Horizontal!\n");
    printf("Linha (1 - 10):\n");
    scanf(" %d", &rowNumber);
    printf("Coluna (A - H):\n");
    scanf(" %c", &columnCharacter);

    startingPositionHorizontalBattleship[0] = (rowNumber - 1);
    startingPositionHorizontalBattleship[1] = translateColumnCharacter(columnCharacter);

  } while (startingPositionHorizontalBattleship[0] > 9 || startingPositionHorizontalBattleship[1] > 7);

  // Colocando o Navio Horizontal no Tabuleiro
  for (int j = startingPositionHorizontalBattleship[1]; j < (startingPositionHorizontalBattleship[1] + 3); j++)
  {
    board[startingPositionHorizontalBattleship[0]][j] = horizontalBattleship[0];
  }

  // Escolhe a Posição Inicial do Navio Vertical
  do
  {
    // Verifica o Posicionamento
    shipsOverlap = 0;

    if (startingPositionVerticalBattleship[0] > 7 || startingPositionVerticalBattleship[1] > 9)
      printf("Posição Invalida!\n");

    // Traduz e armazena o Posicionamento escolhido
    char columnCharacter = 'A';
    int rowNumber = 1;

    printf("Escolha a Posição Inicial do Navio Vertical!\n");
    printf("Linha (1 - 8):\n");
    scanf(" %d", &rowNumber);
    printf("Coluna (A - J):\n");
    scanf(" %c", &columnCharacter);

    startingPositionVerticalBattleship[0] = (rowNumber - 1);
    startingPositionVerticalBattleship[1] = translateColumnCharacter(columnCharacter);

    // Verifica se os Navios se Sobrepõem
    for (int j = startingPositionVerticalBattleship[0]; j < (startingPositionVerticalBattleship[0] + 3); j++)
    {
      if (board[j][startingPositionVerticalBattleship[1]] != 0)
      {
        shipsOverlap = 1;
        break;
      }
    }

    if (shipsOverlap)
      printf("Posição Invalida! Os Navios irão se Sobrepor\n");
  } while (shipsOverlap || startingPositionVerticalBattleship[0] > 7 || startingPositionVerticalBattleship[1] > 9);

  // Colocando o Navio Vertical no Tabuleiro
  for (int j = startingPositionVerticalBattleship[0]; j < (startingPositionVerticalBattleship[0] + 3); j++)
  {
    board[j][startingPositionVerticalBattleship[1]] = verticalBattleship[0];
  }

  // Escolhe a Posição Inicial do Navio Diagonal 1
  do
  {
    // Verifica o Posicionamento
    shipsOverlap = 0;

    if (startingPositionDiagonalBattleship1[0] > 7 || startingPositionDiagonalBattleship1[1] > 7)
      printf("Posição Invalida!\n");

    // Traduz e armazena o Posicionamento escolhido
    char columnCharacter = 'A';
    int rowNumber = 1;

    printf("Escolha a Posição Inicial do Navio Diagonal 1!\n");
    printf("Linha (1 - 8):\n");
    scanf(" %d", &rowNumber);
    printf("Coluna (A - H):\n");
    scanf(" %c", &columnCharacter);

    startingPositionDiagonalBattleship1[0] = (rowNumber - 1);
    startingPositionDiagonalBattleship1[1] = translateColumnCharacter(columnCharacter);

    // Verifica se os Navios se Sobrepõem
    int rowNumberDiagonalBattleship1 = startingPositionDiagonalBattleship1[0], columnNumberDiagonalBattleship1 = startingPositionDiagonalBattleship1[1];

    for (int i = startingPositionDiagonalBattleship1[0]; i < (startingPositionDiagonalBattleship1[0] + 3); i++)
    {
      if (shipsOverlap)
        break;

      for (int j = startingPositionDiagonalBattleship1[1]; j < (startingPositionDiagonalBattleship1[1] + 3); j++)
      {
        if (rowNumberDiagonalBattleship1 == i && columnNumberDiagonalBattleship1 == j)
        {
          if (board[i][j] != 0)
          {
            shipsOverlap = 1;
            break;
          }

          rowNumberDiagonalBattleship1++;
          columnNumberDiagonalBattleship1++;
        }
      }
    }

    if (shipsOverlap)
      printf("Posição Invalida! Os Navios irão se Sobrepor\n");
  } while (shipsOverlap || startingPositionDiagonalBattleship1[0] > 7 || startingPositionDiagonalBattleship1[1] > 7);

  // Colocando o Navio Diagonal 1 no Tabuleiro
  int rowNumberDiagonalBattleship1 = startingPositionDiagonalBattleship1[0], columnNumberDiagonalBattleship1 = startingPositionDiagonalBattleship1[1];

  for (int i = startingPositionDiagonalBattleship1[0]; i < (startingPositionDiagonalBattleship1[0] + 3); i++)
  {
    for (int j = startingPositionDiagonalBattleship1[1]; j < (startingPositionDiagonalBattleship1[1] + 3); j++)
    {
      if (rowNumberDiagonalBattleship1 == i && columnNumberDiagonalBattleship1 == j)
      {
        board[i][j] = diagonalBattleship1[0];

        rowNumberDiagonalBattleship1++;
        columnNumberDiagonalBattleship1++;
      }
    }
  }

  // Escolhe a Posição Inicial do Navio Diagonal 2
  do
  {
    // Verifica o Posicionamento
    shipsOverlap = 0;

    if (startingPositionDiagonalBattleship2[0] < 2 || startingPositionDiagonalBattleship2[0] > 9 || startingPositionDiagonalBattleship2[1] < 2 || startingPositionDiagonalBattleship2[1] > 9)
      printf("Posição Invalida!\n");

    // Traduz e armazena o Posicionamento escolhido
    char columnCharacter = 'A';
    int rowNumber = 1;

    printf("Escolha a Posição Inicial do Navio Diagonal 2!\n");
    printf("Linha (3 - 10):\n");
    scanf(" %d", &rowNumber);
    printf("Coluna (C - J):\n");
    scanf(" %c", &columnCharacter);

    startingPositionDiagonalBattleship2[0] = (rowNumber - 1);
    startingPositionDiagonalBattleship2[1] = translateColumnCharacter(columnCharacter);

    // Verifica se os Navios se Sobrepõem
    int rowNumberDiagonalBattleship2 = startingPositionDiagonalBattleship2[0], columnNumberDiagonalBattleship2 = startingPositionDiagonalBattleship2[1];

    for (int i = startingPositionDiagonalBattleship2[0]; i > (startingPositionDiagonalBattleship2[0] - 3); i--)
    {
      if (shipsOverlap)
        break;

      for (int j = startingPositionDiagonalBattleship2[1]; j > (startingPositionDiagonalBattleship2[1] - 3); j--)
      {
        if (rowNumberDiagonalBattleship2 == i && columnNumberDiagonalBattleship2 == j)
        {
          if (board[i][j] != 0)
          {
            shipsOverlap = 1;
            break;
          }

          rowNumberDiagonalBattleship2--;
          columnNumberDiagonalBattleship2--;
        }
      }
    }

    if (shipsOverlap)
      printf("Posição Invalida! Os Navios irão se Sobrepor\n");
  } while (shipsOverlap || startingPositionDiagonalBattleship2[0] < 2 || startingPositionDiagonalBattleship2[0] > 9 || startingPositionDiagonalBattleship2[1] < 2 || startingPositionDiagonalBattleship2[1] > 9);

  // Colocando o Navio Diagonal 2 no Tabuleiro
  int rowNumberDiagonalBattleship2 = startingPositionDiagonalBattleship2[0], columnNumberDiagonalBattleship2 = startingPositionDiagonalBattleship2[1];

  for (int i = startingPositionDiagonalBattleship2[0]; i > (startingPositionDiagonalBattleship2[0] - 3); i--)
  {
    for (int j = startingPositionDiagonalBattleship2[1]; j > (startingPositionDiagonalBattleship2[1] - 3); j--)
    {
      if (rowNumberDiagonalBattleship2 == i && columnNumberDiagonalBattleship2 == j)
      {
        board[i][j] = diagonalBattleship1[0];

        rowNumberDiagonalBattleship2--;
        columnNumberDiagonalBattleship2--;
      }
    }
  }

  // Acrescenta as Habilidades no Tabuleiro
  // Cone
  startingPointCone[0] = 7;
  startingPointCone[1] = 7;

  if (startingPointCone[0] < 8 && startingPointCone[1] > 1 && startingPointCone[1] < 8)
  {
    // Variáveis Auxiliares
    int realStartingPointCone[2] = {startingPointCone[0], (startingPointCone[1] - 2)};
    int conePosition[2] = {0};

    // Iteração aninhada para Acrescentar ao Tabuleiro
    for (int i = realStartingPointCone[0]; i < (realStartingPointCone[0] + 3); i++)
    {
      conePosition[1] = 0;

      for (int j = realStartingPointCone[1]; j < (realStartingPointCone[1] + 5); j++)
      {
        if (cone[conePosition[0]][conePosition[1]] == 1)
          board[i][j] = 4;

        conePosition[1]++;
      }

      conePosition[0]++;
    }
  }

  // Cruz
  startingPointCruz[0] = 2;
  startingPointCruz[1] = 2;

  if (startingPointCruz[0] > 1 && startingPointCruz[0] < 8 && startingPointCruz[1] > 1 && startingPointCruz[1] < 8)
  {
    // Variáveis Auxiliares
    int realStartingPointCruz[2] = {(startingPointCruz[1] - 2), (startingPointCruz[1] - 2)};
    int cruzPosition[2] = {0};

    // Iteração aninhada para Acrescentar ao Tabuleiro
    for (int i = realStartingPointCruz[0]; i < (realStartingPointCruz[0] + 5); i++)
    {
      cruzPosition[1] = 0;

      for (int j = realStartingPointCruz[1]; j < (realStartingPointCruz[1] + 5); j++)
      {
        if (cruz[cruzPosition[0]][cruzPosition[1]] == 1)
          board[i][j] = 5;

        cruzPosition[1]++;
      }

      cruzPosition[0]++;
    }
  }

  // Octaedro
  startingPointOctaedro[0] = 5;
  startingPointOctaedro[1] = 5;

  if (startingPointOctaedro[0] > 1 && startingPointOctaedro[0] < 8 && startingPointOctaedro[1] > 1 && startingPointOctaedro[1] < 8)
  {
    // Variáveis Auxiliares
    int realStartingPointOctaedro[2] = {(startingPointOctaedro[1] - 2), (startingPointOctaedro[1] - 2)};
    int octaedroPosition[2] = {0};

    // Iteração aninhada para Acrescentar ao Tabuleiro
    for (int i = realStartingPointOctaedro[0]; i < (realStartingPointOctaedro[0] + 5); i++)
    {
      octaedroPosition[1] = 0;

      for (int j = realStartingPointOctaedro[1]; j < (realStartingPointOctaedro[1] + 5); j++)
      {
        if (octaedro[octaedroPosition[0]][octaedroPosition[1]] == 1)
          board[i][j] = 6;

        octaedroPosition[1]++;
      }

      octaedroPosition[0]++;
    }
  }

  // Cria o Tabuleiro de batalha naval
  // Imprime cabeçalho de colunas
  printf(" TABULEIRO BATALHA NAVAL\n");
  printf("   ");
  for (int j = 0; j < 10; j++)
  {
    printf("%c ", columns[j]);
  }
  printf("\n");

  // Imprime linhas do tabuleiro com rótulos numéricos
  for (int i = 0; i < 10; i++)
  {
    printf("%2d ", rows[i]);
    for (int j = 0; j < 10; j++)
    {
      printf("%hu ", board[i][j]);
    }
    printf("\n");
  }
}