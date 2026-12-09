/*
1.
Leia dois inteiros a e b.
Exiba os valores de a e b.
Crie um ponteiro p para a variável com o maior valor.
Através de p subtraia 50 da variável com o maior valor.
Exiba os valores de a e b novamente.
*/

#include <stdio.h>

int main(){
   int a,b;
   int* p;
   scanf("%d", &a);
   scanf("%d", &b);
   if(a>b){
     p = &a;
   }
   else{
     p = &b;
   }
   printf("%d  %d", a, b);
   *p -=50;
   printf("%d  %d", a, b);
}


/*2.
Uma conta é representada por um inteiro que guarda o saldo total:

int minha_conta;
Uma compra na internet é efetuada por uma chamada compra(conta,valor). A função recebe um ponteiro para uma conta e um valor a ser debitado:

void compra (int* conta, int valor) {
    <...>
}
Um casal tem duas contas e quer usar a conta com maior saldo para fazer uma compra de 500 reais. 
Faça um programa que leia o saldo das duas contas e efetue a compra corretamente.
Ao final, o programa deve exibir os saldos das duas contas.*/
#include <stdio.h>
void Compra(int* conta1, int* conta2, int lista){
   
    if(*conta1 > *conta2){
       *conta1 -= lista;
    }
    else{
       *conta2 -= lista;
   }
}
void main(){
	int compras= 500;
    int conta1;
    int conta2;
    int* pont1;
    int* pont2;
    printf("Escreva o valor da conta 1:");
    scanf("%d",&conta1);
    printf("Escreva o valor da conta 2:");
    scanf("%d",&conta2);
    pont1 = &conta1;
    pont2 = &conta2;
    Compra(pont1,pont2,compras);
    printf("O valor da conta 1 ficou %d e o valor da conta 2 %d", conta1,conta2);
}

/*
3.
Agora, o casal tem uma lista de compras a efetuar:

int compras[] = { 100, 50, 80, 30, 20 };
Faça um programa que leia o saldo das duas contas e efetue as compras corretamente, sempre usando a conta com o maior saldo. 
A cada compra, o programa deve exibir os saldos das duas contas.*/

#include <stdio.h>
void Compra(int* conta1, int* conta2, int lista[]){
    for(int i = 0; i <5; i++ ){
        if(*conta1 > *conta2){
            *conta1 -= lista[i];
        }
        else{
            *conta2 -= lista[i];
        }
    }
}
void main(){
	int compras[5] = {100, 50, 80, 30, 20};
    int conta1;
    int conta2;
    int* pont1;
    int* pont2;
    printf("Escreva o valor da conta 1:");
    scanf("%d",&conta1);
    printf("Escreva o valor da conta 2:");
    scanf("%d",&conta2);
    pont1 = &conta1;
    pont2 = &conta2;
    Compra(pont1,pont2,compras);
    printf("O valor da conta 1 ficou %d e o valor da conta 2 %d", conta1,conta2);
}


/*
4.
Crie uma função troca que receba dois ponteiros para inteiros p1 e p2 e troque os conteúdos por eles apontados:

int x=10, y=20;
troca(&x, &y);              // definir essa funcao
printf("%d %d\n", x, y);    // 20 10
*/

#include <stdio.h>
void Troca(int* val1, int* val2){
    int caixa1 = *val1;
    int caixa2 = *val2;
    *val2 = caixa1;
    *val1 = caixa2;
}

void main(){
    int valor1;
    int valor2;
    int* pont1;
    int* pont2;
    printf("Escreva o valor 1:");
    scanf("%d",&valor1);
    printf("Escreva o valor 2:");
    scanf("%d",&valor2);
    pont1 = &valor1;
    pont2 = &valor2;
    Troca(pont1,pont2);
    printf("O valor 1 ficou %d e o valor 2 ficou %d", valor1,valor2);
}
