#include <iostream>
#include <stdio.h>
#include <conio.h>
#include <string.h>
#define TAM 1000

using namespace std;

int CantCaracteres (char cadena[])
{
    int caracteres = strlen(cadena);
    return caracteres;
}

int Vocales (char cadena[]){
    int vocales = 0;
    int ultima = strlen(cadena);
    for (int i = 0, i <= ultima; i++){
        if(cadena[i] == 'a' || cadena[i] == 'e' || cadena[i] == 'i' || cadena[i] == 'o' cadena[i] == 'u'){
            vocales++;
        }
    }
    return vocales;
}

void Reves (char cadena[]){
    char  reves[TAM];
    int aux = 0;
    int ultima = strlen(cadena);
    for (int i = ultima; i >= 0; i--){
        reves[aux] = cadena[i];
        aux++;
    }
    cout << reves << endl;
}

/*bool Palindroma (char cadena[]){
    char  reves[TAM];
}*/

int main(){
    char Cadena[TAM];
    int cantidadCaracteres;
    cout << "Ingrese los caracteres" << endl;
    cin.getline(Cadena,100, '\n');
    CantCaracteres(Cadena);

    getch();
    return 0;
}
