/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

     int main()
{
    int numero;
    int pares = 0;
    int impares = 0;
    int soma = 0;
    int i;

    for(i = 1; i <= 10; i++)
    {
        printf("Digite um numero inteiro: ");
        scanf("%d", &numero);

        soma = soma + numero;

        if(numero % 2 == 0)
        {
            pares++;
        }
        else
        {
            impares++;
        }
    }

    printf("\nQuantidade de numeros pares: %d\n", pares);
    printf("Quantidade de numeros impares: %d\n", impares);
    printf("Soma de todos os numeros: %d\n", soma);


    return 0;
}