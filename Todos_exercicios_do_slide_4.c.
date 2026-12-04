//Exercicio1

#include <stdio.h>
#include <stdbool.h>
bool eh_primo(int num){
    bool primo = true;
    if (num > 2){
        for(int i = 2; i<=num-1;i++){
            if(num%i==0){
                primo = false;     
                }           
            }
        }
    else if(num<2){
       primo = false;
    }
    return primo;
    }
void main(){
	int num;
	scanf("%d", &num);
	printf("%d", eh_primo(num));
}

//Exercicio2

#include <stdio.h>
#include <stdbool.h>
bool eh_primo(int num){
    bool primo = true;
    if (num > 2){
        for(int i = 2; i<=num-1;i++){
            if(num%i==0){
                primo = false;     
                }           
            }
        }
    else if(num<2){
       primo = false;
    }
    return primo;
    }
void todos_os_primos(int num){
    int prim[num];int cont = 0;
    for(int x= 0; x <=num;x++){
      bool primo = eh_primo(x);
        if (primo){
                printf("%d\n",x);        
            }
        }
   
    }
int main(){
	int num;
	scanf("%d", &num);
	todos_os_primos(num);
	return 0;
}


