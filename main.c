#include <stdio.h>

#define TAM 10  // Tamanho do tabuleiro (10x10)
#define NAVIO 3 // Tamanho fixo dos navios

int main()
{

    // ===============================
    // 1. Declaração do tabuleiro
    // ===============================
    int tabuleiro[TAM][TAM];

    // Inicializa todo o tabuleiro com 0 (água)
    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            tabuleiro[i][j] = 0;
        }
    }

    // ===============================
    // 2. Declaração dos navios
    // ===============================
    int navioHorizontal[NAVIO] = {3, 3, 3};
    int navioVertical[NAVIO] = {3, 3, 3};

    // ===============================
    // 3. Coordenadas iniciais
    // ===============================
    int linhaH = 2, colunaH = 3; // Navio horizontal
    int linhaV = 5, colunaV = 6; // Navio vertical

    // ===============================
    // 4. Posiciona navio horizontal
    // ===============================
    // Valida se cabe no tabuleiro
    if (colunaH + NAVIO <= TAM)
    {

        // Verifica sobreposição
        int podeColocar = 1;
        for (int i = 0; i < NAVIO; i++)
        {
            if (tabuleiro[linhaH][colunaH + i] != 0)
            {
                podeColocar = 0;
            }
        }

        // Coloca o navio
        if (podeColocar)
        {
            for (int i = 0; i < NAVIO; i++)
            {
                tabuleiro[linhaH][colunaH + i] = navioHorizontal[i];
            }
        }
    }

    // ===============================
    // 5. Posiciona navio vertical
    // ===============================
    // Valida se cabe no tabuleiro
    if (linhaV + NAVIO <= TAM)
    {

        // Verifica sobreposição
        int podeColocar = 1;
        for (int i = 0; i < NAVIO; i++)
        {
            if (tabuleiro[linhaV + i][colunaV] != 0)
            {
                podeColocar = 0;
            }
        }

        // Coloca o navio
        if (podeColocar)
        {
            for (int i = 0; i < NAVIO; i++)
            {
                tabuleiro[linhaV + i][colunaV] = navioVertical[i];
            }
        }
    }

    // ===============================
    // 6. Exibe o tabuleiro
    // ===============================
    printf("Tabuleiro Batalha Naval:\n\n");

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
