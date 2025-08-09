#include <iostream>
#include <stdio.h>
#include <conio.h>

using namespace std;

//Ejercicio 1

float AreaRectangulo (float base, float altura)
{
    float area;
    area = base * altura;
    return area;
}

float PerimetroRectangulo (float base, float altura)
{
    float perimetro;
    perimetro = 2* base + 2* altura;
    return perimetro;
}

//Ejercicio 2

int SecMin (int sec)
{
    int min;
    min = sec / 60;
    return min;
}

int MinHora (int sec)
{
    int horas, min;
    min = SecMin(sec);
    horas = min / 60;
    return horas;
}

void SecMinHora (int sec)
{
    cout << "Segundos: " << sec << endl;
    cout << "Minutos: " << SecMin(sec) << endl;
    cout << "Hora: " << MinHora(sec) << endl;
}

//Ejercicio 3

bool ParImpar (int Num)
{
    bool ParImpar;
    if (Num % 2 == 0)
        ParImpar = true;
    else
        ParImpar = false;
    return ParImpar;
}

//Ejercicio 4

void Nasteriscos (int num)
{
    for (int i = 0; i < num; i++)
        cout << "*";
    cout <<endl;
}

//Ejercicio 5

int CuantosDigitos (int numero)
{
    int contador = 0, aux;
    while (numero > 0)
    {
        aux = numero /10;
        numero = aux;
        contador++;
    }
    return contador;
}

//Ejercicio 6

int CuantosPares(int Numeros)
{
    int CantPares = 0, aux, num;
    
    while (Numeros > 0)
    {
        aux = Numeros / 10;
        num = Numeros % 10;
        if (ParImpar(num))
            CantPares++;
        Numeros = aux;
    }
    return CantPares;
}

int main()
{
    return 0;
}