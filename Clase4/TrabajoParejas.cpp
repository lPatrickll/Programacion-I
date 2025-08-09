#include <iostream>
#include <stdio.h>
#include <conio.h>
#define TAM 500

using namespace std;

void mostrar_Matriz (int mat[TAM][TAM], int tam)
{
    for (int i = 0; i < tam; i++)
    {
        for (int j = 0; j < tam; j++)
        {
            cout << mat[i][j] << "/";
        }
        cout << endl;
    }
}

int llenarMatriz (int matriz[TAM][TAM], int tam)
{
    for (int i = 0; i < tam; i++)
    {
        for (int j = 0; j < tam; j++)
        {
            matriz[i][j]=0;
        }
        cout << endl;
    }

    return matriz[tam][tam];
}

int llenarNumeros (int matriz[TAM][TAM], int tam)
{
    for (int k = 0; k < tam; k++)
    {
        for (int l = 0; l < tam; l++)
        {
            matriz[k+l][l]=l+1;
        }
    }

    return matriz[tam][tam];
}

/*
(n)       n!
    = -----------
(k)    k! (n-k)!
*/

int factorial (int n)
{
    int resultado = 1;

    for (int i = 1; i <= n; i++)
    {
        resultado = resultado * i;
    }

    return resultado;
}

int combinacion (int n, int k)
{
    int resultado = 0;

    resultado = (factorial(n))/(factorial(k) * factorial(n-k));

    return resultado;
}

int main()
{
    int TamN;
    int Matriz[TAM][TAM];

    cout << "Ingrese un Numero" << endl;
    cin >> TamN;

    llenarMatriz(Matriz, TamN);
    llenarNumeros(Matriz, TamN);
    cout << "EJERCICIO #1" << endl;
    mostrar_Matriz(Matriz, TamN);

    for (int i = 0; i <= TamN; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << combinacion(i, j) << " ";
        }
        cout << endl;
    }

    getch ();
    return 0;
}