#include <iostream>
#include <stdio.h>
#include <conio.h>
#define TAM 3

using namespace std;

void mostrar_Matriz (int matriz[TAM][TAM])
{
    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            cout << matriz[i][j] << "/";
        }
        cout << endl;
    }
}

int main ()
{
    int Matriz [TAM][TAM], cont = 1;

    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            cout << "Ingrese valor "<< cont << ": ";
            cin >> Matriz[i][j];
            cont++;
        }
    }

    mostrar_Matriz(Matriz);

    return 0;
}