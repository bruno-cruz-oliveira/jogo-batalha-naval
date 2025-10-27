#include <stdio.h>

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
      startingPositionDiagonalBattleship2[2] = {1, 1};

  // Constrole de Sobreposição
  unsigned short int shipsOverlap = 0;

  // Escolhe a Posição Inicial do Navio Horizontal (Por Enquanto HardCoded)
  do
  {
    if (startingPositionHorizontalBattleship[0] > 9 || startingPositionHorizontalBattleship[1] > 7)
    {
      printf("Posição Invalida!\n");
    }

    // printf("Escolha a Posição Inicial do Navio Horizontal!\n");
    startingPositionHorizontalBattleship[0] = 2;
    startingPositionHorizontalBattleship[1] = 5;

  } while (startingPositionHorizontalBattleship[0] > 9 || startingPositionHorizontalBattleship[1] > 7);

  // Colocando o Navio Horizontal no Tabuleiro
  for (int j = startingPositionHorizontalBattleship[1]; j < (startingPositionHorizontalBattleship[1] + 3); j++)
  {
    board[startingPositionHorizontalBattleship[0]][j] = horizontalBattleship[0];
  }

  // Escolhe a Posição Inicial do Navio Vertical (Por Enquanto HardCoded)
  do
  {
    shipsOverlap = 0;

    if (startingPositionVerticalBattleship[0] > 7 || startingPositionVerticalBattleship[1] > 9)
    {
      printf("Posição Invalida!\n");
    }

    // printf("Escolha a Posição Inicial do Navio Vertical!\n");
    startingPositionVerticalBattleship[0] = 6;
    startingPositionVerticalBattleship[1] = 9;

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
    {
      printf("Posição Invalida! Os Navios irão se Sobrepor\n");
    }
  } while (shipsOverlap || startingPositionVerticalBattleship[0] > 7 || startingPositionVerticalBattleship[1] > 9);

  // Colocando o Navio Vertical no Tabuleiro
  for (int j = startingPositionVerticalBattleship[0]; j < (startingPositionVerticalBattleship[0] + 3); j++)
  {
    board[j][startingPositionVerticalBattleship[1]] = verticalBattleship[0];
  }

  // Escolhe a Posição Inicial do Navio Diagonal 1 (Por Enquanto HardCoded)
  do
  {
    shipsOverlap = 0;

    if (startingPositionDiagonalBattleship1[0] > 7 || startingPositionDiagonalBattleship1[1] > 7)
    {
      printf("Posição Invalida!\n");
    }

    // printf("Escolha a Posição Inicial do Navio Diagonal 1!\n");
    startingPositionDiagonalBattleship1[0] = 6;
    startingPositionDiagonalBattleship1[1] = 0;

    // Verifica se os Navios se Sobrepõem
    int rowNumber = startingPositionDiagonalBattleship1[0], columnNumber = startingPositionDiagonalBattleship1[1];

    for (int i = startingPositionDiagonalBattleship1[0]; i < (startingPositionDiagonalBattleship1[0] + 3); i++)
    {
      if (shipsOverlap)
        break;

      for (int j = startingPositionDiagonalBattleship1[1]; j < (startingPositionDiagonalBattleship1[1] + 3); j++)
      {
        if (rowNumber == i && columnNumber == j)
        {
          if (board[i][j] != 0)
          {
            shipsOverlap = 1;
            break;
          }

          rowNumber++;
          columnNumber++;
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

  // Escolhe a Posição Inicial do Navio Diagonal 2 (Por Enquanto HardCoded)
  do
  {
    shipsOverlap = 0;

    if (startingPositionDiagonalBattleship2[0] < 2 || startingPositionDiagonalBattleship2[0] > 9 || startingPositionDiagonalBattleship2[1] < 2 || startingPositionDiagonalBattleship2[1] > 9)
    {
      printf("Posição Invalida!\n");
    }

    // printf("Escolha a Posição Inicial do Navio Diagonal 2!\n");
    startingPositionDiagonalBattleship2[0] = 9;
    startingPositionDiagonalBattleship2[1] = 8;

    // Verifica se os Navios se Sobrepõem
    int rowNumber = startingPositionDiagonalBattleship2[0], columnNumber = startingPositionDiagonalBattleship2[1];

    for (int i = startingPositionDiagonalBattleship2[0]; i > (startingPositionDiagonalBattleship2[0] - 3); i--)
    {
      if (shipsOverlap)
        break;

      for (int j = startingPositionDiagonalBattleship2[1]; j > (startingPositionDiagonalBattleship2[1] - 3); j--)
      {
        if (rowNumber == i && columnNumber == j)
        {
          if (board[i][j] != 0)
          {
            shipsOverlap = 1;
            break;
          }

          rowNumber--;
          columnNumber--;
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