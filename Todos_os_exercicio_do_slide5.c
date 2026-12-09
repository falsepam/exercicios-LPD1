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
