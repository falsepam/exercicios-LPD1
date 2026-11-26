Exercicio4slide3
/*a) a diferença é que o de tipagem estática é quando você coloca no compilador já o tipo da variável, um exemplo seria em C que se faz int num e essa variável só aceitará ações relacionadas a inteiros. Já a dinâmica você pode colocar qualquer valor para uma variável, como em Python que seria assim: num = 2 depois eu posso escrever num = "Opa" e ele aceitara a mudança sem problemas. */

//b) Estática, como citada acima, C e dinâmica, como também citada acima, Python.

/*c) A com tipagem estática é mais rápida porque o computador já sabe que operações vai ter que fazer com tal variável, já que o tipo está na variável:
Ex: em C*/
#include <stdio.h>

int main(){
	int num = 10;
	printf("%d", num+20);
	return 0;
}

//* Já no python, como exemplo, o tipo não vai estar na variável, mas sim no valor assim na hora da execução do programa o computador vai precisar fazer processos a mais para poder identificar qual é o tipo do valor sendo usado e quais são os possíveis processos para ela:
//Ex: em Python

/*num = 20
print(num+2)
num = "OláNovoMundo"
print(num+"Opa")*/

