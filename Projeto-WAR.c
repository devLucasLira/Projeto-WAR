//========================================================================================================

//Bibliotecas Necessarias para o Projeto:
#include <stdio.h>    // Para entrada e saída de dados
#include <string.h>   // Para manipulação de strings 
#include <stdlib.h>   // Para calloc e free

//========================================================================================================

//                                         Projeto-WAR ESTRUTURADO

//========================================================================================================

    //Objetivos do projeto:

    // • Criar a base do jogo inspirado no classico WAR.
    // • Criar missões para o jogo.
    // • Verificar se as missões foram cumpridas.
    // • Ultilizar Ponteiros para modificar dados e passagem por valore/referencia (cosnt) para ler.
    // • Foco em designer de software, modularização, const correctness, lógica de jogo.

//========================================================================================================

//Base do jogo:
// 1- Cosntantes Globais:
    #define MAX_TERRITORIOS 5   // maximo de territorios permitidos
    #define MAX_TROPAS 100      // maximo de tropas permitidas  
    #define MAX_STRING 20       // tamanho maximo para o nome e cor 
    #define MAX_MISSOES 3       // número de maximo missões disponíveis

    // 2- Estrutura de dados(Structs):
    struct territorio {
        char nome [MAX_STRING];     // nome do territorio
        char cor [MAX_STRING];      // cor das tropas ou dono do territorio
        int tropas;                 // quantidade de tropas 
    };

    // 3 - Prototipos das Funções:
    // Funções de setup e gerenciamento de memória:
    struct territorio* alocarMapa();                      // vai alocar espaço na memoria para os 5 territorios 
    void inicializarTerritorios(struct territorio* mapa); // vai pedir os dados dos territorios ao usuario
    void liberarMemoria(struct territorio* mapa);         // evita o vazamento de memoria

    // Funções de interface com o usuário:
    void exibirMenuPrincipal(); // imprime o menu de ações disponíveis
    void exibirMapa(const struct territorio* mapa); // mostra todos os territórios
    void exibirMissao(int missao_id); // exibe a missão do jogador

    // Funções de lógica principal do jogo:
    void faseDeAtaque(struct territorio* mapa);                           // gerencia um ataque
    void simularAtaque(struct territorio* mapa, int origem, int destino); // simula batalha entre territórios
    int verificarVitoria(const struct territorio* mapa, int missao_id);   // verifica se ganhou

    // Funções utilitárias:
    int sortearMissao(); // sorteia uma missão aleatória
    void limparBufferEntrada(); // limpa o buffer de entrada

    // 4 - Função Principal (main):
    int main(void) {
        // --- 1. CONFIGURAÇÃO INICIAL (SETUP) ---
        struct territorio* mapa = alocarMapa();
        
        // Verificar se alocação foi bem-sucedida
        if (mapa == NULL) {
            printf("Erro: não foi possível alocar memória!\n");
            return 1;
        }
        
        printf("=== BEM-VINDO AO JOGO WAR ===\n\n");
        
        // Preencher os territórios com dados do usuário
        printf("Digite os dados dos territórios:\n");
        inicializarTerritorios(mapa);
        
        // --- 2. LAÇO PRINCIPAL DO JOGO (a expandir) ---
        // (menu, ataques, verificar vitória, etc.)
        printf("\n=== Mapa Inicial ===\n");
        exibirMapa(mapa);
        
        // --- 3. LIMPEZA ---
        // Liberar memória antes de encerrar
        liberarMemoria(mapa);
        
        printf("\nJogo encerrado. Até logo!\n");
        return 0;
    }

    // 5 - Implementação das Funções:

    // Função: alocarMapa
    // Objetivo: Aloca memória para o vetor de territórios
    // Retorna: Ponteiro para array alocado ou NULL
    struct territorio* alocarMapa() {
        struct territorio* mapa = calloc(MAX_TERRITORIOS, sizeof(struct territorio));
        
        if (mapa == NULL) {
            printf("Erro: falha ao alocar memória para o mapa!\n");
        }
        
        return mapa;
    }

    // Função: exibirMapa
    // Objetivo: Exibe todos os territórios com seus dados
    // Recebe: Ponteiro const para não modificar dados
    void exibirMapa(const struct territorio* mapa) {
        for (int i = 0; i < MAX_TERRITORIOS; i++) {
            printf("\nTerritório %d:\n", i + 1);
            printf("Nome: %s\n", mapa[i].nome);
            printf("Cor/Dono: %s\n", mapa[i].cor);
            printf("Tropas: %d\n", mapa[i].tropas);
        }
    }

    // Função: limparBufferEntrada
    // Objetivo: Limpa o buffer de entrada para evitar problemas com scanf
    void limparBufferEntrada() {
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
    }

    // Função: inicializarTerritorios
    // Objetivo: Preenche os dados de cada território pedindo ao usuário
    // Recebe: Ponteiro para mapa que será preenchido
    void inicializarTerritorios(struct territorio* mapa) {
        int item;
        for (item = 0; item < MAX_TERRITORIOS; item++) {
            printf("\nTerritório %d:\n", item + 1);
            
            printf("  Nome: ");
            scanf("%19s", mapa[item].nome);
            
            printf("  Cor/Dono: ");
            scanf("%19s", mapa[item].cor);
            
            printf("  Número de tropas: ");
            scanf("%d", &mapa[item].tropas);
            
            limparBufferEntrada();
        }
    }

    // Função: liberarMemoria
    // Objetivo: Libera a memória alocada dinamicamente
    // Recebe: Ponteiro para mapa que será liberado
    void liberarMemoria(struct territorio* mapa) {
        free(mapa);
    }

    // Funções auxiliares (stubs para futuras implementações):

    // Função: exibirMenuPrincipal
    void exibirMenuPrincipal() {
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1. Ver Mapa\n");
        printf("2. Atacar\n");
        printf("3. Ver Missão\n");
        printf("4. Sair\n");
    }

    // Função: exibirMissao
    void exibirMissao(int missao_id) {
        printf("\n=== MISSÃO %d ===\n", missao_id);
        printf("Conquiste todos os territórios!\n");
    }

    // Função: sortearMissao
    int sortearMissao() {
        return (rand() % MAX_MISSOES) + 1;
    }

    // Função: faseDeAtaque
    void faseDeAtaque(struct territorio* mapa) {
        printf("\nFase de Ataque não implementada ainda.\n");
    }

    // Função: simularAtaque
    void simularAtaque(struct territorio* mapa, int origem, int destino) {
        printf("\nSimulação de ataque não implementada ainda.\n");
    }

    // Função: verificarVitoria
    int verificarVitoria(const struct territorio* mapa, int missao_id) {
        printf("\nVerificação de vitória não implementada ainda.\n");
        return 0;
    }