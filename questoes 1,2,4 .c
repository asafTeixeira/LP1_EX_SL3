/*
* 1.
O que é um tipo de dados?: Uma classificação que indica quais
valores um dado pode assumir e de que maneiras ele pode ser manipulado (por exemplo, por meio de operações).

Para que servem os tipos?:Os tipos servem para reservar memória,
já que tipos diferentes têm custos de memória diferentes; para definir quais operações
podem ser usadas; e também ajudam o compilador a encontrar erros de tipagem, como tentar dividir uma string.

 * 2.
O que você espera que aconteça ao compilar o programa? Por quê? O programa nao compila porque esta tentando subtrair
um integral com um string "10" é um vetor de caracteres e nao o valor do numero 10, entao nao tem como subtrair.
isso causa um erro de compilacao.

Quais são os tipos dos operandos na operação de subtração? 100 é de tipo int, "10" é um string ou um vetor de char[3]

.Transcreva a mensagem de erro de compilação e a explique?
p.c:3:30: error: invalid operands to binary expression ('int' and 'char[3]')
A mensagem de erro indica que um dos operandos é um int (o número 100) e o outro é um char[3]. Isso causa um erro
porque não é possível subtrair uma string, que é um vetor de char, de um int.

p.c: In function 'main':
p.c:3:30: error: invalid operands to binary - (have 'int' and 'char *')
    3 |     printf("Soma = %d\n", 100-"10");
      |                              ^
      |                              |
      |                              char *

Também podemos ver, no erro do GCC, que a string é tratada como um
ponteiro para char (char *), e o C não aceita a
subtração de um ponteiro a partir de um int. *3.
 *4. Qual é a diferença entre tipagem estática e dinâmica?
Na tipagem estática, o tipo da variável é
definido e verificado em tempo de compilação. Ele precisa ser
conhecido antes da execução, e o compilador não aceita operações inválidas,
como no exemplo da questão 2 (100 - "10").Já na tipagem dinâmica, o tipo é
verificado em tempo de execução e está associado ao valor que a variável guarda.
Assim, a mesma variável pode armazenar valores de tipos diferentes ao longo do programa.


Dê exemplos de linguagens que usem tipagem estática e exemplos de linguagens que usem tipagem dinâmica.
Tipgagem estática:
C,C++,C#, Java, Rust, Kotlin, e Swift
Tipagem Dinamica:
Python, Javascript, e Lua.

Por quê uma linguagem com tipagem estática é tipicamente mais rápida do que uma com tipagem dinâmica? Justifique usando um exemplo.
Como o compilador já conhece o tipo de cada variável, ele pode gerar diretamente as instruções de máquina necessárias,
sem verificações extras. Além disso, linguagens de tipagem estática normalmente são compiladas antes da execução, então o programa não precisa verificar os tipos enquanto roda. Já linguagens como Python precisam verificar, a cada operação, se uma variável mudou de tipo e se a operação é válida, porque o tipo não é definido previamente.
Exemplo (C):
int a = 6, b = 7;
int c = a + b;
Como o compilador sabe que a e b são int, ele só precisa de uma instrução de soma. Em Python, é diferente.
Exemplo (Python):
a = 6
b = 7
c = a + b
Aqui, o interpretador ainda precisa verificar o tipo de a e de b para saber se o + vai somar números ou concatenar strings, e se o resultado será int ou float. Isso exige outras instruções e leva mais tempo.

 *
 */

#include <stdio.h>

int main(void) {
    signed char temps[50];
    int lido;
    int soma = 0;
    int acima = 0;
    float media;


    for (int i = 0; i < 50; i++) {
        printf("Temperatura %d: ", i+1);
        scanf("%d", &lido);
        temps[i] = (signed char) lido;
        soma += temps[i];
    }

    media = (float) soma / 50;

    for (int i = 0; i < 50; i++) {
        if (temps[i] > media) {
            acima++;
        }

        printf("Media: %f\n", media);
        printf("Leituras acima da media: %d\n", acima);

        return 0;

    }

}
