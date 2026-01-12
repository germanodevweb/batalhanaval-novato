#include <stdio.h>
#include <stdlib.h>

#define TAM 10
#define H 5

void inicializarTabuleiro(int tabuleiro[TAM][TAM])
{
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            tabuleiro[i][j] = 0;
}

void posicionarNavios(int tabuleiro[TAM][TAM])
{
    for (int i = 2; i < 6; i++)
        tabuleiro[3][i] = 3;

    for (int i = 5; i < 8; i++)
        tabuleiro[i][7] = 3;
}

void criarCone(int cone[H][H])
{
    for (int i = 0; i < H; i++)
        for (int j = 0; j < H; j++)
            cone[i][j] = (j >= (H / 2 - i) && j <= (H / 2 + i));
}

void criarCruz(int cruz[H][H])
{
    for (int i = 0; i < H; i++)
        for (int j = 0; j < H; j++)
            cruz[i][j] = (i == H / 2 || j == H / 2);
}

void criarOctaedro(int oct[H][H])
{
    for (int i = 0; i < H; i++)
        for (int j = 0; j < H; j++)
            oct[i][j] = (abs(i - H / 2) + abs(j - H / 2) <= H / 2);
}

void aplicarHabilidade(int tab[TAM][TAM], int hab[H][H], int l0, int c0)
{
    for (int i = 0; i < H; i++)
        for (int j = 0; j < H; j++)
            if (hab[i][j])
            {
                int l = l0 + i - H / 2;
                int c = c0 + j - H / 2;
                if (l >= 0 && l < TAM && c >= 0 && c < TAM && tab[l][c] == 0)
                    tab[l][c] = 5;
            }
}

void imprimirTabuleiro(int t[TAM][TAM])
{
    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
            printf(t[i][j] == 0 ? "~ " : t[i][j] == 3 ? "N "
                                                      : "* ");
        printf("\n");
    }
}

int main()
{
    int tab[TAM][TAM];
    int cone[H][H], cruz[H][H], oct[H][H];

    inicializarTabuleiro(tab);
    posicionarNavios(tab);

    criarCone(cone);
    criarCruz(cruz);
    criarOctaedro(oct);

    aplicarHabilidade(tab, cone, 2, 2);
    aplicarHabilidade(tab, cruz, 6, 3);
    aplicarHabilidade(tab, oct, 5, 7);

    imprimirTabuleiro(tab);
    return 0;
}
