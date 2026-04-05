/*
Fibonacci sequence:

The Fibonacci sequence is a succession of numbers where each number, starting from the third, is the sum of the previous two. The sequence begins with 0 and 1, and the following numbers are 1, 2, 3, 5, 8, 13, and so on.
*/

#include <iostream>
#include <stdlib.h>

using namespace std;

// Variables

    int x=0;
    int y=1;
    int z=0;
    int interator=0;

// Prototyping of functions

void fibonacci(int limit);

int main()
{
    int endExecution=0;

    cout << "This is an exercise running a fibonacci sequence. Enter an integer number to be the program limit: ";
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