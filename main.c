#include <stdio.h>

#define TAM 10
#define H 5 // tamanho das matrizes de habilidade

// Inicializa o tabuleiro com água (0)
void inicializarTabuleiro(int tabuleiro[TAM][TAM])
{
    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            tabuleiro[i][j] = 0;
        }
    }
}

// Exemplo de navios fixos
void posicionarNavios(int tabuleiro[TAM][TAM])
{
    for (int i = 2; i < 6; i++)
    {
        tabuleiro[3][i] = 3; // navio horizontal
    }

    for (int i = 5; i < 8; i++)
    {
        tabuleiro[i][7] = 3; // navio vertical
    }
}

// Cria matriz de CONE
void criarCone(int cone[H][H])
{
    for (int i = 0; i < H; i++)
    {
        for (int j = 0; j < H; j++)
        {
            if (j >= (H / 2 - i) && j <= (H / 2 + i))
                cone[i][j] = 1;
            else
                cone[i][j] = 0;
        }
    }
}

// Cria matriz de CRUZ
void criarCruz(int cruz[H][H])
{
    for (int i = 0; i < H; i++)
    {
        for (int j = 0; j < H; j++)
        {
            if (i == H / 2 || j == H / 2)
                cruz[i][j] = 1;
            else
                cruz[i][j] = 0;
        }
    }
}

// Cria matriz de OCTAEDRO (losango)
void criarOctaedro(int oct[H][H])
{
    for (int i = 0; i < H; i++)
    {
        for (int j = 0; j < H; j++)
        {
            if (abs(i - H / 2) + abs(j - H / 2) <= H / 2)
                oct[i][j] = 1;
            else
                oct[i][j] = 0;
        }
    }
}

// Aplica uma habilidade no tabuleiro
void aplicarHabilidade(int tabuleiro[TAM][TAM], int habilidade[H][H], int origemLinha, int origemColuna)
{
    for (int i = 0; i < H; i++)
    {
        for (int j = 0; j < H; j++)
        {
            if (habilidade[i][j] == 1)
            {
                int linha = origemLinha + i - H / 2;
                int coluna = origemColuna + j - H / 2;

                if (linha >= 0 && linha < TAM && coluna >= 0 && coluna < TAM)
                {
                    if (tabuleiro[linha][coluna] == 0)
                    {
                        tabuleiro[linha][coluna] = 5;
                    }
                }
            }
        }
    }
}

// Mostra o tabuleiro
void imprimirTabuleiro(int tabuleiro[TAM][TAM])
{
    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            if (tabuleiro[i][j] == 0)
                printf("~ ");
            else if (tabuleiro[i][j] == 3)
                printf("N ");
            else if (tabuleiro[i][j] == 5)
                printf("* ");
        }
        printf("\n");
    }
}

int main()
{
    int tabuleiro[TAM][TAM];
    int cone[H][H], cruz[H][H], octaedro[H][H];

    inicializarTabuleiro(tabuleiro);
    posicionarNavios(tabuleiro);

    criarCone(cone);
    criarCruz(cruz);
    criarOctaedro(octaedro);

    // Pontos de origem
    aplicarHabilidade(tabuleiro, cone, 2, 2);
    aplicarHabilidade(tabuleiro, cruz, 6, 3);
    aplicarHabilidade(tabuleiro, octaedro, 5, 7);

    imprimirTabuleiro(tabuleiro);

    return 0;
}
