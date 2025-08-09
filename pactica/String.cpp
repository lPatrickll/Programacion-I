#include <iostream>
#include <stdio.h>
#include <conio.h>
#include <string.h>

using namespace std;

int cantidadCaracteres (string cadena)
{
    int caracteres = cadena.length();
    return caracteres;
}

int Vocales (string cadena)
{
    int vocales = 0;
    for (int i = 0; i < cadena.length(); i++)
    {
        if (cadena[i] == 'a' || cadena[i] == 'e' || cadena[i] == 'i' || cadena[i] == 'o' || cadena[i] == 'u')
        {
            vocales++;
        }
    }
    return vocales;
}

void Reves (string cadena)
{
    for (int i = cadena.length() - 1; i >= 0; i--)
    {
        cout << cadena[i];
    }
    cout<<endl;
}

bool Palindroma (string cadena){
    string reves;
    int tam = cadena.length(), aux = 0;
    
    for (int i = tam-1; i >=0; i--)
    {
        reves[aux] = cadena[i];
        aux++;
    }
    if (reves == cadena)
    {
        return true;
    } 
    else 
    {
        return false;
    }
}

int main()
{
    string cadena;
    cout << "Ingrese una palabra : ";
    getline(cin, cadena);
    cout << "La cantidad de caracteres es: " << cantidadCaracteres(cadena) << endl;
    cout << "La cantidad de vocales es: " << Vocales(cadena) << endl;
    if (Palindroma(cadena))
    {
        cout << "Es palindroma" << endl;
    } else {
        cout << "No es palindroma" << endl;
    }

    getch();
    return 0;
}