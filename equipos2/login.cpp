#include <iostream>
#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <cstring>

using namespace std;

bool usuarioVerf (string usuario)
{
    bool res = false;
    for (int i = 0; i < usuario.length(); i++)
    {
        if (usuario[i] == 64 )
        {
            if (usuario[i+1] == 'u' && usuario[i+2] == 'c' && usuario[i+3] == 'b' && usuario[i+4] == '.' && usuario[i+5] == 'e' &&
            usuario[i+6] == 'd' && usuario[i+7] == 'u' && usuario[i+8] == '.' && usuario[i+9] == 'b' && usuario[i+10] == 'o')
            {
                return res = true;
            }
            else
            {
                return res = false;
            }
        }
    }
}

bool contraVerf (string contra)
{
    bool res = false;
    for (int i = 0; i < contra.length(); i++)
    {
        
    }
}

int main()
{
    string usuario , contrasena ;
    cout << "Ingrese su usuario: ";
    getline(cin, usuario);
    cout << "Ingrese su contrasena: ";
    getline(cin, contrasena);
    if (usuarioVerf(usuario))
        cout << "El usuario es valido" << endl;
    else
        cout << "El usuario NO es valido" << endl;
    
    getch();
    return 0;
}