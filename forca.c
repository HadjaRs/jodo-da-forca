#include <stdio.h> // biblioteca de entrada e saída padrão
#include <string.h> // biblioteca para trabalhar com strings
#include <ctype.h> // biblioteca para funções de manipulação de caracteres

int main(void){ // o programa começa a executar a partir da função main

    // cria um vetor de caracteres chamado palavra
    // ele guarda a palavra "computador"
    // como deixamos [] vazio, o próprio C conta quandos caracteres cabem ali
    // ( 10 letras + 1 para o caractere nulo '\0' que indica o fim da string )
    char palavra[] = "computador"; 
    //guarda o tamanho da palavra usando a função strlen da biblioteca string.h
    //strlen(variavel) =  descobre quantas letras a palavra tem, sem contar o caractere nulo '\0'
    int tamanho = strlen(palavra); 
    //guarda oq vai aparecer na tela, ou seja, a palavra com os espaços em branco
    // o tamanho da palavra + 1 para o caractere nulo '\0'
    char exibicao[tamanho + 1];

    // nesse for, primeiro criamos a variável i que começa em 0
    // enquanto i for menor que o tamanho da palavra, ele vai executar o bloco de código
    // e depois disso, ele vai incrementar i
    for(int i = 0; i < tamanho; i++){
        //substitui cada i da palavra por um underline na variável exibicao
        exibicao[i] = '_'; 
    }

    exibicao[tamanho] = '\0'; // adiciona o caractere nulo '\0' no final da string exibicao

    int tentativas = 6; // define o número de vidas/tentativas do jogador
    int acertos = 0; // o numero de acertos começa em 0
    char letraEscolhida; // variável para armazenar a letra escolhida pelo jogador

    printf("=== JOGO DA FORCA ===\n");

    while(tentativas > 0 && acertos < tamanho){
        printf("\nTentativas restantes: %d\n", tentativas);
        printf("Palavra: %s\n", exibicao); // exibe a palavra com os espaços em branco
    

        printf("\nDigite ma letra: ");
        scanf(" %c", &letraEscolhida); // lê a letra escolhida pelo jogador
        letraEscolhida = tolower(letraEscolhida); // converte a letra para minúscula

        int acertou = 0; // variável para verificar se o jogador acertou a letra
        for(int i = 0; i< tamanho; i++){
            //confere duas condições:
            // se a letra escolhida é igual a letra da palavra na posição i
            // e se a letra na posição i da variável exibicao ainda é um underline
            if(palavra[i] == letraEscolhida && exibicao[i] == '_'){
                exibicao[i] = letraEscolhida; // substitui o underline pela letra correta
                acertou++; // incrementa o número de acertos
                acertos = 1; // indica que o jogador acertou a letra
            }
        }

        if(acertou){
            printf("Boa! A letra '%c' está na palavra.\n", letraEscolhida);
        } else {
            tentativas--; // decrementa o número de tentativas
            printf("Ops! A letra '%c' nao esta na palavra.\n", letraEscolhida);
        }
    }

    if(acertos == tamanho){ // se o número de acertos for igual ao tamanho da palavra, o jogador venceu
        printf("\nParabens! Você acertou a palavra: %s\n", palavra);
    } else {
        printf("\nFim de jogo! A palavra era: %s\n", palavra);
    }
     return 0; // indica que o programa terminou com sucesso
}