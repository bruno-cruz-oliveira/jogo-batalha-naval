#include <stdio.h>

int main()
{
  char columns[10] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
  int rows[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  unsigned short int board[10][10] = {0};                                                                              // Tabuleiro
  unsigned short int horizontalBattleship[3] = {3, 3, 3}, verticalBattleship[3] = {3, 3, 3};                           // Navios
  unsigned short int startingPositionHorizontalBattleship[2] = {1, 1}, startingPositionVerticalBattleship[2] = {1, 1}; // Posições Iniciais
  unsigned short int shipsOverlap = 0;                                                                                 // Constrole de Sobreposição

  // Exolhe a Posição Inicial do Navio Horizontal (Por Enquando HardCoded)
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

  // Colocando o Navio Horinzotal no Tabuleiro
  for (int j = startingPositionHorizontalBattleship[1]; j < (startingPositionHorizontalBattleship[1] + 3); j++)
  {
    board[startingPositionHorizontalBattleship[0]][j] = horizontalBattleship[0];
  }

  // Exolhe a Posição Inicial do Navio Vertical (Por Enquando HardCoded)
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