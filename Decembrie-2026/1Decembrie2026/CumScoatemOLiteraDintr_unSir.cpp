#include <iostream>
#include <cstring>

using namespace std;

bool vocala(char s)
{
    if(strchr("aeiouAEIOU", s))
    {
        return true;
    }
    return false;
}

int main()
{
    // scoateti toate vocalele din sir
    char s[256]; 
    cin.getline(s, 256);
    
    // VARIANTA CORECTA: SCOATE SI VOCALE DUBLE
    for(int i = 0; i < strlen(s); i ++)
    {
        if(vocala(s[i]))
        {
            char aux[256];
            strcpy(aux, s + i + 1);
            strcpy(s + i, aux); 
            i--;
        }
    }
    cout << s;
    // ----------
    // VARIANTA INCORECTA: NU FACE I-- DECI NU SCOATE VOCALE CONSECUTIVE
    // for(int i = 0; i < strlen(s); i ++)
    // {
    //     if(vocala(s[i]))
    //     {
    //         char aux[256];
    //         strcpy(aux, s + i + 1);
    //         strcpy(s + i, aux); 
    //     }
    // }
    // cout << s;
    return 0;
}
