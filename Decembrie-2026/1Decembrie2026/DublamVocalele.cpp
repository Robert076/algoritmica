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
    // inserati cifra "2" dupa fiecare vocala
    char s[256]; 
    cin.getline(s, 256);
    
    for(int i = 0; i < strlen(s); i ++)
    {
        if(vocala(s[i])) // i = 2
        {
            char aux[256];
            strcpy(aux, s + i); // s = "abecedar" aux = "ecedar"
            strcpy(s + i + 1, aux); // s = "abeecedar"
            s[i + 1] = s[i];
            i ++;
        }
    }
    cout << s;
    return 0;
}
