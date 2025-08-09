#include <iostream>
#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <cstring>

using namespace std;
int cantidad_de_caracteres(char nombre[])
{
    int l;
    l=strlen(nombre);
    return l;
}

int Vocales(char cadena[]){
    int vocales = 0;
    int ultima = cantidad_de_caracteres(cadena);
    for (int i = 0; i < ultima; i++)
    {
        if (cadena[i] == 'a' || cadena[i] == 'e' || cadena[i] == 'i' || cadena[i] == 'o' || cadena[i] == 'u'){
            vocales++;
        }
    }
    return vocales;
}

void Reves (char cadena[]){
    int tam;
    tam = strlen(cadena);
    for(int i = tam-1; i >= 0; i--)
    {
        cout << cadena[i];
    }
    cout<<endl;
}

bool Palindroma (char cadena[]){
    char reves;
    int tam = strlen(cadena);
    
    for (int i = tam-1; i >=0; i--)
    {
        reves = cadena[i];
    }
    if (strcmp(reves, cadena) == 0)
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
    int l;
    char nombre[100];
    cout<<"ingrese los caracteres ";
    cin.getline(nombre,100,'\n');
    l=cantidad_de_caracteres(nombre);
    cout<<"la cantidada de caracteres es de : "<<l<<endl;
    cout << "La cantidad de vocales es de: " << Vocales(nombre) << endl;
    Reves(nombre);
    if (Palindroma(nombre) == true)
    {
        cout << "La palabra ingresada es palindroma" << endl;
    } else {
        cout << "La palabra ingresada NO es palindroma" << endl;
    }
    
    getch();
    return 0;
}

