#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Função lógica para adicionar os pontos de cada jogador
void calcularMao(int jogador, int maquina, int *pontoJogador, int *pontoMaquina){

    //TODO Sistema de pontos Maquina
    if (maquina == jogador)
    {
        printf("\n==== Empate =====\n");
    } 
    else if (maquina == 1 && jogador == 3)
    {
        printf("\n====== Maquina venceu ======\n");
        (*pontoMaquina) ++;
   
        printf("Pontos Maquina: %d\n", *pontoMaquina);
        printf("Pontos usuário: %d\n", *pontoJogador);

    } else if (maquina == 3 && jogador == 2) 
    {
        printf("\n====== Maquina venceu ======\n");
        (*pontoMaquina) ++;
      
        printf("Pontos Maquina: %d\n", *pontoMaquina);
        printf("Pontos usuário: %d\n", *pontoJogador);
    } 
    else if (maquina == 2 && jogador == 1)
    {
        printf("\n====== Maquina venceu ======\n");
        (*pontoMaquina) ++;

        printf("Pontos Maquina: %d\n", *pontoMaquina);
        printf("Pontos usuário: %d\n", *pontoJogador);
    }

    //TODO Sistema de pontos Jogador
    if (jogador == 1 && maquina == 3)
    {
        printf("\n====== Usuário venceu ======\n");
        (*pontoJogador) ++;

        printf("Pontos Maquina: %d\n", *pontoMaquina);
        printf("Pontos usuário: %d\n", *pontoJogador);

    } else if (jogador == 3 && maquina == 2) 
    {
        printf("\n====== Usuário venceu ======\n");
        (*pontoJogador) ++;

        printf("Pontos Maquina: %d\n", *pontoMaquina);
        printf("Pontos usuário: %d\n", *pontoJogador);

    } 
    else if (jogador == 2 && maquina == 1)
    {
        printf("\n====== Usuário venceu ======\n");
        (*pontoJogador) ++;

        printf("Pontos Maquina: %d\n", *pontoMaquina);
        printf("Pontos usuário: %d\n", *pontoJogador);
    }
}

int main(){
    srand(time(NULL));

    // Variaveis para guardar os pontos
    int pontosUsuario = 0;
    int pontosmaquina = 0;
    
    // Variavel mão jogador 
    int maoJogador;

    printf("========== Jokenpô ==========\n");
    printf("\nRegras: \nPedra ganha da tesoura \nTesoura ganha do papel \nPapel Ganha da pedra\n");
    printf("\nO jogo tem três rodadas, ganha quem tiver mais pontos ou o jogo empata\n");

    for (int i = 0; i < 3; i++)
    {
        do
        {
            printf("\n1- Pedra\n");
            printf("2- Papel\n");
            printf("3- Tesoura\n");
            scanf("%d", &maoJogador);

        } while (maoJogador < 1 || maoJogador > 3);
        
        //* Mão da máquina
        int maoMaquina = (rand() % 3) + 1;

        if (maoMaquina == 1)
        {
            printf("Máquina escolheu Pedra\n");
        } 
        else if (maoMaquina == 2){
            printf("Máquina escolheu Papel\n");
        } 
        else if (maoMaquina == 3){
            printf("Máquina escolheu Tesoura\n");
        }

        //* Mão do jogador
        if (maoJogador == 1)
        {
            printf("Você escolheu Pedra\n");
        } 
        else if (maoJogador == 2){
            printf("Você escolheu Papel\n");
        } 
        else if (maoJogador == 3){
            printf("Você escolheu Tesoura\n");
        }        
        
        calcularMao(maoJogador, maoMaquina, &pontosUsuario, &pontosmaquina);
    } 

    // Condição para determinar um empate, ou quem foi ou ganhador
    if (pontosmaquina == pontosUsuario)
    {
        printf("\n=====Jogo Terminado! =====\n");
        printf("\nNenhum ganhador, empate!\n");
    } 
    else if (pontosmaquina > pontosUsuario)
    {
        printf("\n=====Jogo Terminado! =====\n");
        printf("\nMaquina Venceu!\n");
    } 
    else if (pontosUsuario > pontosmaquina)
    {
        printf("\n=====Jogo Terminado! =====\n");
        printf("\nUsuário Venceu!\n");
    }

    return 0; 
}