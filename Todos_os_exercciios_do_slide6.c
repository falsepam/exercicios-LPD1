
//Exercicio 1
# include <stdio.h>
void preenche(int lista[], int n){
    int num = 0;
    for(int i =0;i<=n-1;i++){
        printf("Escreva o número de posição %d: ", i);
        scanf("%d",&num);
        lista[i] = num;
    }
}

double media(int lista[], int n){
    double soma;
    for(int i =0;i<=n-1;i++){
       soma+= lista[i];
    }
    double media = soma/n;
    return media;
}

int main(){
    int xs[100]; int n = 0;int* p= &xs;
    printf("Escreva um número n de termos a serem postos no vetor que não ultrapasse 100: ");
    scanf("%d",&n);
    preenche(xs, n);
    for(int x = 0; x<=n-1; x++){
        printf("%d\n", xs[x]);
    }
    printf("A media foi de %f \n", media(xs,n));
}   


//Exercicio 2
# include <stdio.h>
void preenche(int lista[], int n){
    int num;
    for(int i =1;i<=n;i++){
        scanf("%d",&num);
        lista[i] = num;
    }
}
void remover(int lista[],int I){
    for(int x =I; x<=5; x++){
        lista[x] = lista[x+1];
    }    
}


void main(){
    int vet[5]; int n;int I;
    for(int i =0;i<5-1;i++){
        printf("Escreva um valor para a lista: ");
        scanf("%d",&n);
        vet[i] = n;
    }
    
    for(int i =0;i<5-1;i++){
        printf("%d\n",vet[i]);
    }
    printf("Escreva o valor de I: ");
    scanf("%d",&I);
    remover(vet,I);
    for(int i =0;i<5-1;i++){
        printf("%d\n",vet[i]);
    }
    scanf("%d",&n);
    
}   

//Exercicio 3

#include <stdio.h>

void medias(int vet[], int cont){
    int media;
    for(int i = 0; i<=cont; i= i +2){
        media = (vet[i] + vet[i+1])/2;
        vet[i] = media;
        }
        
}


void main(){
    int vet[12];int n;int cont = 0;
    for(int x=0; x<12; x++){
        printf("Escreva uma média: ");
        scanf("%d", &n);
        vet[x] = n;
            cont ++;
    }
    medias(vet, cont);
    printf("As médias bimestrais foram: ");
    for(int x=0; x<cont; x+=2){
        printf("%d ",vet[x]);
    }
}
