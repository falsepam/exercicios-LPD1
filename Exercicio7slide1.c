
#include <stdio.h>
#include <string.h>
int main() {
    int pont;
    int v = 3;
    int emp = 1;
    int v_atual = 3;
    int emp_atual = 1;
    int der_atual = 0;
    int cont = 0;
    int maior = -1;
    int menor = -1;
    char nomemaior[50];
    char nomemenor[50];
    char nome[50];
    
    while(cont != 50){
        printf("Escreva o nome do time: ");
        scanf("%49s", nome);
        printf("Escreva quantas vitórias o time teve: ");
        scanf("%d",&v_atual);
        printf("Escreva quantos empates o time teve: ");
        scanf("%d",&emp_atual);
        printf("Escreva quantas derrotas o time teve: ");
        scanf("%d",&der_atual);
        pont = (v_atual*v) + (emp_atual*emp);
        if (maior < pont){
            maior = pont;
            strcpy(nomemaior, nome);
        }
        if (menor == -1){
            menor = pont;
            strcpy(nomemenor, nome);
        }
        else if(menor > pont){
            menor = pont;
            strcpy(nomemenor, nome);
        }
    
    cont++;
    
}
        printf("O time com maior quantidade de pontos foi ");
        printf(nomemaior);
        printf(" e o time com menor quantidade de pontos foi ");
        printf(nomemenor);
        return 0 ;
}
