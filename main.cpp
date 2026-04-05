/*
Sequência fibonacci:

A sequência Fibonacci é uma sucessão de números onde cada número, a partir do terceiro, é a soma dos dois anteriores. A sequência começa com 0 e 1, e os números seguintes são 1, 2, 3, 5, 8, 13, e assim por diante.
*/

#include <iostream>
#include <stdlib.h>

using namespace std;

// Variáveis

    int x=0;
    int y=1;
    int z=0;
    int interator=0;

// Prototipagem de funções

void fibonacci(int limit);

int main()
{
    int endExecution=0;

    cout << "Este e um exercicio executando uma sequencia fibonacci. Insira um numero inteiro para ser o limite do programa: ";
    cin >> endExecution;

    fibonacci(endExecution);
    cout << endl;
    system("pause");
    return 0;
}

void fibonacci(int limit)
{
    cout << endl << x;

    z = x+y;
    x = y;
    y = z;

    interator++;

    if(interator < limit)
    {
        fibonacci(limit);
    }
}