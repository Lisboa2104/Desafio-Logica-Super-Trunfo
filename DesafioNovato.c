#include <stdio.h>

int main() {

//Criação das Variáveis, de ambas as cartas.

    char estado1, estado2;
    char codigo_da_carta1[50], codigo_da_carta2[50];
    char cidade1[50], cidade2[50]; 
    int populacao1, populacao2;
//Atualizamos as variáveis População 1 e 2, colocando ambas em Unsigned Long Int.
//Assim evitando Overflow(Erro no Código), e permitindo valores mais altos de números.
    unsigned long int populacao1, populacao2;
    float area1, area2;
    float pib1, pib2;
    int pontos_turisticos1, pontos_turisticos2;
//Adicionamos mais duas novas variáveis ao código.
    float densidade_populacional1, densidade_populacional2;
    float pib_per_capita1, pib_per_capita2;

//Adicionamos a Váriavel nova ao código.
    float super_poder1, super_poder2;

//Código de Entrada de Dados, aonde pegará as informações da Carta 1 dadas pelo Usuáriio.
//Além de guarda-las nas Variáveis.
//Fazendo o calculo dessa maneira, evita erros e faz os calculos ficarem mais corretos.
    densidade_populacional1 = (float) populacao1 / area1;
    pib_per_capita1 = (float) pib1 / populacao1;
//Faremos o código da soma do Super Poder.
//Faremos a Soma de todos os atributos + o inverso da densidade (quem tem menor densidade ganha bônus).
    super_poder1 = (float)populacao1 + area1 + pib1 + pontos_turisticos1 + pib_per_capita1 + (1 / densidade_populacional1);



    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo_da_carta1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
//Atualizamos a Saída da População, que antes era %d(Inteiro), para %1u(Unsigned Long Int).
    printf("População: %1u\n", populacao1);
    printf("Area: %.2f Km²\n", area1);
    printf("PIB: %.2f\n", pib1);
    printf("Pontos Turísticos: %d\n", pontos_turisticos1 );
//Lembrando sempre de colocar o Float em %.2f, colocando em 2 Casas decimais.
    printf("Densidade Populacional: %.2f Hab/Km²\n", densidade_populacional1);
    printf("PIB Per Capita: %.2f\n", pib_per_capita1);
//Adicionamos a Saída de Dados do Super Poder, colocanto também em 2 Casas Decimais.
    printf("Super Poder: %.2f\n", super_poder1);
    printf("\n");

    densidade_populacional2 = (float) populacao2 / area2;
    pib_per_capita2 =  (float) pib2 / populacao2;
    super_poder2 = (float)populacao2 + area2 + pib2 + pontos_turisticos2 + pib_per_capita2 + (1 / densidade_populacional2);


    printf("\nCarta 2 - Super Trunfo\n");

    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo_da_carta2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("População: %1u\n", populacao2);
    printf("Area: %.2f Km²\n", area2);
    printf("PIB: %.2f\n", pib2);
    printf("Pontos Turísticos: %d\n", pontos_turisticos2);
    printf("Densidade Populacional: %.2f Hab/Km²\n", densidade_populacional2);
    printf("PIB Per Capita: %.2f\n", pib_per_capita2);
    printf("Super Poder: %.2f\n", super_poder2);

//Faremos agora a Comparação das Cartas para ver qual se saiu melhor no Jogo.
    printf("\n- Resultado das Comparações-\n");

//Agora temos que fazer a parte da Estrutura de Decisão, utilizando If e Else.
//Comparando os valores e vendo qual caminho deve seguir dependendo do vencedor.
    printf("\nAtributo: População\n");
    printf("Carta 1: %lu | Carta 2: %lu\n", populacao1, populacao2);
    if (populacao1 > populacao2) {
    printf("Resultado: Carta 1 Venceu! (%s)\n", cidade1);
    } else if (populacao2 > populacao1) {
    printf("Resultado: Carta 2 Venceu! (%s)\n", cidade2);
    } else {
    printf("Resultado: Empate!\n");
}


    printf("\nAtributo: Área\n");
    printf("Carta 1: %.2f | Carta 2: %.2f\n", area1, area2);
    if (area1 > area2) {
        printf("Resultado: Carta 1 Venceu! (%s)\n", cidade1);
    } else if (area2 > area1) {
        printf("Resultado: Carta 2 Venceu! (%s)\n", cidade2);
    } else {
        printf("Resultado: Empate!\n");
    }

    
    printf("\nAtributo: PIB\n");
    printf("Carta 1: %.2f | Carta 2: %.2f\n", pib1, pib2);
    if (pib1 > pib2) {
        printf("Resultado: Carta 1 Venceu! (%s)\n", cidade1);
    } else if (pib2 > pib1) {
        printf("Resultado: Carta 2 Venceu! (%s)\n", cidade2);
    } else {
        printf("Resultado: Empate!\n");
    }


    printf("\nAtributo: Pontos Turísticos\n");
    printf("Carta 1: %d | Carta 2: %d\n", pontos_turisticos1, pontos_turisticos2);
    if (pontos_turisticos1 > pontos_turisticos2) {
        printf("Resultado: Carta 1 Venceu! (%s)\n", cidade1);
    } else if (pontos_turisticos2 > pontos_turisticos1) {
        printf("Resultado: Carta 2 Venceu! (%s)\n", cidade2);
    } else {
        printf("Resultado: Empate!\n");
    }


    printf("\nAtributo: Densidade Populacional\n");
    printf("Carta 1: %.2f | Carta 2: %.2f\n", densidade_populacional1, densidade_populacional2);
    if (densidade_populacional1 < densidade_populacional2) {
        printf("Resultado: Carta 1 Venceu! (%s)\n", cidade1);
    } else if (densidade_populacional2 < densidade_populacional1) {
        printf("Resultado: Carta 2 Venceu! (%s)\n", cidade2);
    } else {
        printf("Resultado: Empate!\n");
    }


    printf("\nAtributo: PIB per Capita\n");
    printf("Carta 1: %.2f | Carta 2: %.2f\n", pib_per_capita1, pib_per_capita2);
    if (pib_per_capita1 > pib_per_capita2) {
        printf("Resultado: Carta 1 Venceu! (%s)\n", cidade1);
    } else if (pib_per_capita2 > pib_per_capita1) {
        printf("Resultado: Carta 2 Venceu! (%s)\n", cidade2);
    } else {
        printf("Resultado: Empate!\n");
    }


    printf("\nAtributo: Super Poder\n");
    printf("Carta 1: %.2f | Carta 2: %.2f\n", super_poder1, super_poder2);
    if (super_poder1 > super_poder2) {
        printf("Resultado: Carta 1 Venceu! (%s)\n", cidade1);
    } else if (super_poder2 > super_poder1) {
        printf("Resultado: Carta 2 Venceu! (%s)\n", cidade2);
    } else {
        printf("Resultado: Empate!\n");
    }


    return 0;
} 