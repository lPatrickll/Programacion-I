#include <iostream>
#include <stdio.h>
#include <conio.h>

using namespace std;

/*void RecorerVector (int numeros[], int numero, int posicion)
{
    numeros[posicion] = numero;
}*/

void mostrarVector(int numeros[], int tam)
{
    for (int i = 0; i < tam; i++)
    {
        cout << numeros[i] << " ";
    }
    cout << endl;
}

/*bool ParImpar (int Num)
{
    bool ParImpar;
    if (Num % 2 == 0)
        ParImpar = true;
    else
        ParImpar = false;
    return ParImpar;
}

void llenarPares (int nums[], int Pfinal, int pos)
{
    for (int i = 1; i <= Pfinal; i++)
    {
        if (ParImpar(i))
        {
            RecorerVector(nums, i, pos);
            pos++;
        }
    }
}*/

int main()
{

    /*
    un programa que llene un arreglo de numeros pares
    del 2 hasta el 10
    */
/*
    int Pares[10], j = 0;

    for (int i = 1; i <= 10; i++)
    {
            if (i % 2 == 0)
            {
                cout << i << endl;
                Pares[j] = i;
                j++;
            }
    }

    //int Tam, Pares2[Tam];
    mostrarVector(Pares, 5);
    //mostrarVector(Pares, 5);
*/
    int pares2[9999], k = 0, cant;

    cout << "ingrese el numero" << endl;
    cin >> cant;

    for (int i = 1; i <= cant; i++)
    {
        if (i % 2 == 0)
        {
            cout << i << endl;
            pares2[k] = i;
            k++;
        }
    }
    mostrarVector(pares2, k);

    char depa[4] = {'B', 'e', 'n'. 'i'};
    char aux;
    int cont = 0, cont2 = 3;

    for (int i = 0; i < 4; i++)
    {
        aux = depa[0];
        depa[0] = depa[3];
        depa[3] = aux;
    }

    return 0;
}