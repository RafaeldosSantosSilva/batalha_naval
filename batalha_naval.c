#include <stdio.h>

int main() {
    // Constantes do jogo
    int TAM_TABULEIRO = 10;
    int TAM_NAVIO = 3;
    int AGUA = 0;
    int NAVIO = 3;
    
    // Declarar e inicializar o tabuleiro 10x10 com água
    int tabuleiro[10][10];
    int i, j;
    
    // Inicializar todo o tabuleiro com água (0)
    for (i = 0; i < TAM_TABULEIRO; i++) {
        for (j = 0; j < TAM_TABULEIRO; j++) {
            tabuleiro[i][j] = AGUA;
        }
    }
    
    printf("=== BATALHA NAVAL COM NAVIOS DIAGONAIS ===\n");
    
    // NAVIO 1: HORIZONTAL
    int linha_h1 = 1, coluna_h1 = 2;
    printf("\nPosicionando navio horizontal em (%d, %d)...\n", linha_h1, coluna_h1);
    
    // Verificar se o navio horizontal cabe
    if (coluna_h1 + TAM_NAVIO <= TAM_TABULEIRO) {
        // Posicionar navio horizontal
        for (j = coluna_h1; j < coluna_h1 + TAM_NAVIO; j++) {
            tabuleiro[linha_h1][j] = NAVIO;
        }
        printf("Navio horizontal posicionado com sucesso!\n");
    } else {
        printf("ERRO: Navio horizontal não cabe!\n");
        return 1;
    }
    
    // NAVIO 2: VERTICAL  
    int linha_v1 = 4, coluna_v1 = 5;
    printf("\nPosicionando navio vertical em (%d, %d)...\n", linha_v1, coluna_v1);
    
    // Verificar se o navio vertical cabe e não sobrepõe
    if (linha_v1 + TAM_NAVIO <= TAM_TABULEIRO) {
        int sobreposicao = 0;
        // Verificar sobreposição
        for (i = linha_v1; i < linha_v1 + TAM_NAVIO; i++) {
            if (tabuleiro[i][coluna_v1] == NAVIO) {
                sobreposicao = 1;
                break;
            }
        }
        
        if (!sobreposicao) {
            // Posicionar navio vertical
            for (i = linha_v1; i < linha_v1 + TAM_NAVIO; i++) {
                tabuleiro[i][coluna_v1] = NAVIO;
            }
            printf("Navio vertical posicionado com sucesso!\n");
        } else {
            printf("ERRO: Navio vertical sobrepõe outro navio!\n");
            return 1;
        }
    } else {
        printf("ERRO: Navio vertical não cabe!\n");
        return 1;
    }
    
    // NAVIO 3: DIAGONAL BAIXO-DIREITA (linha e coluna aumentam)
    int linha_d1 = 3, coluna_d1 = 1;
    printf("\nPosicionando navio diagonal (baixo-direita) em (%d, %d)...\n", linha_d1, coluna_d1);
    
    // Verificar se o navio diagonal cabe
    if (linha_d1 + TAM_NAVIO <= TAM_TABULEIRO && coluna_d1 + TAM_NAVIO <= TAM_TABULEIRO) {
        int sobreposicao = 0;
        // Verificar sobreposição
        for (i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linha_d1 + i][coluna_d1 + i] == NAVIO) {
                sobreposicao = 1;
                break;
            }
        }
        
        if (!sobreposicao) {
            // Posicionar navio diagonal baixo-direita
            for (i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linha_d1 + i][coluna_d1 + i] = NAVIO;
            }
            printf("Navio diagonal (baixo-direita) posicionado com sucesso!\n");
        } else {
            printf("ERRO: Navio diagonal sobrepõe outro navio!\n");
            return 1;
        }
    } else {
        printf("ERRO: Navio diagonal não cabe!\n");
        return 1;
    }
    
    // NAVIO 4: DIAGONAL BAIXO-ESQUERDA (linha aumenta, coluna diminui)
    int linha_d2 = 2, coluna_d2 = 8;
    printf("\nPosicionando navio diagonal (baixo-esquerda) em (%d, %d)...\n", linha_d2, coluna_d2);
    
    // Verificar se o navio diagonal cabe
    if (linha_d2 + TAM_NAVIO <= TAM_TABULEIRO && coluna_d2 - TAM_NAVIO + 1 >= 0) {
        int sobreposicao = 0;
        // Verificar sobreposição
        for (i = 0; i < TAM_NAVIO; i++) {
            if (tabuleiro[linha_d2 + i][coluna_d2 - i] == NAVIO) {
                sobreposicao = 1;
                break;
            }
        }
        
        if (!sobreposicao) {
            // Posicionar navio diagonal baixo-esquerda
            for (i = 0; i < TAM_NAVIO; i++) {
                tabuleiro[linha_d2 + i][coluna_d2 - i] = NAVIO;
            }
            printf("Navio diagonal (baixo-esquerda) posicionado com sucesso!\n");
        } else {
            printf("ERRO: Navio diagonal sobrepõe outro navio!\n");
            return 1;
        }
    } else {
        printf("ERRO: Navio diagonal não cabe!\n");
        return 1;
    }
    
    // EXIBIR O TABULEIRO COMPLETO
    printf("\n=== TABULEIRO COMPLETO 10x10 ===\n\n");
    
    // Imprimir números das colunas
    printf("    ");
    for (j = 0; j < TAM_TABULEIRO; j++) {
        printf("%2d ", j);
    }
    printf("\n");
    
    // Imprimir linha separadora
    printf("    ");
    for (j = 0; j < TAM_TABULEIRO; j++) {
        printf("---");
    }
    printf("\n");
    
    // Imprimir tabuleiro com números das linhas
    for (i = 0; i < TAM_TABULEIRO; i++) {
        printf("%2d |", i);
        for (j = 0; j < TAM_TABULEIRO; j++) {
            printf(" %d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    
    // LEGENDA E RESUMO DOS NAVIOS
    printf("\n=== LEGENDA ===\n");
    printf("0 = Água\n");
    printf("3 = Navio\n");
    
    printf("\n=== RESUMO DOS NAVIOS POSICIONADOS ===\n");
    printf("1. Horizontal: Linha %d, Colunas %d-%d\n", linha_h1, coluna_h1, coluna_h1 + 2);
    printf("2. Vertical: Coluna %d, Linhas %d-%d\n", coluna_v1, linha_v1, linha_v1 + 2);
    printf("3. Diagonal ↘: Início (%d,%d), Fim (%d,%d)\n", linha_d1, coluna_d1, linha_d1 + 2, coluna_d1 + 2);
    printf("4. Diagonal ↙: Início (%d,%d), Fim (%d,%d)\n", linha_d2, coluna_d2, linha_d2 + 2, coluna_d2 - 2);
    
    printf("\n=== POSICIONAMENTO CONCLUÍDO ===\n");
    
    return 0;
}