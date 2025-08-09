#include <iostream>

using namespace std;

bool NumPerf(int numero)
{
    int div = 0;
    bool res = false;
    for (int i = 1; i < numero; i++)
    {
        if (numero % i == 0)
        {
            div = div + i;
        }
    }
    if (numero == div)
        res = true;
    return res;
}

int contador(int num)
{
    int i = 0;
    while(num > 0)
    {
        num = num / 10; 
        i++;
    }
    return i;
}

int rifa (int num)
{
    int suma = 0,aux = 0;
    for (int i = contador(num); i > contador(num)/2; i--)
    {
        suma = suma + num % 10;
    }    
}

int equivalente (int vec[])
{
    int res = 0, j = 1;
    for (int i = sizeof(vec) - 1; i >= 0; i--)
    {
        res = res + vec[i] * j;
        j = j * 10;
    }
    return res;
}

int main()
{
    /*int num = 10;
    if (NumPerf(num) == true)
    {
        cout << "nice" << endl;
    }
    else
    {
        cout << "nice NO" << endl;
    }
    int vec[4] = {4,5,3,8};
    cout << equivalente(vec);*/
    cout << contador(1230);

    return 0;
}