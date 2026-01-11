#include <stdio.h>

#define TAM 10
#define NAVIO 3

int podeColocar(int tabuleiro[TAM][TAM], int linha, int coluna, int dl, int dc)
{
    for (int i = 0; i < NAVIO; i++)
    {
        int l = linha + i * dl;
        int c = coluna + i * dc;

        if (l < 0 || l >= TAM || c < 0 || c >= TAM)
            return 0;

        if (tabuleiro[l][c] != 0)
            return 0;
    }
    return 1;
}

void colocarNavio(int tabuleiro[TAM][TAM], int linha, int coluna, int dl, int dc)
{
    for (int i = 0; i < NAVIO; i++)
    {
        tabuleiro[linha + i * dl][coluna + i * dc] = 3;
    }
}

int main()
{
    int tabuleiro[TAM][TAM] = {0};

    // Navio 1 - Horizontal
    if (podeColocar(tabuleiro, 1, 1, 0, 1))
        colocarNavio(tabuleiro, 1, 1, 0, 1);

    // Navio 2 - Vertical
    if (podeColocar(tabuleiro, 4, 2, 1, 0))
        colocarNavio(tabuleiro, 4, 2, 1, 0);

    // Navio 3 - Diagonal principal (\)
    if (podeColocar(tabuleiro, 0, 0, 1, 1))
        colocarNavio(tabuleiro, 0, 0, 1, 1);

    // Navio 4 - Diagonal secundária (/)
    if (podeColocar(tabuleiro, 2, 9, 1, -1))
        colocarNavio(tabuleiro, 2, 9, 1, -1);

    printf("\nTABULEIRO BATALHA NAVAL - NIVEL AVENTUREIRO\n\n");

    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
