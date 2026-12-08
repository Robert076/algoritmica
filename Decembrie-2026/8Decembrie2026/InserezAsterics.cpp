#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char s[256];
    cin >> s;
    char aux[256];
    for (int i = 0; i < strlen(s); i++)
    {
        if (strchr("aeiouAEIOU", s[i]))
        {
            strcpy(aux, s + i + 1); // vocale, i = 1
            // aux = ocale
            strcpy(s + i + 1, "*"); // ocale = oocale
            strcpy(s + i + 2, aux);
        }
    }
    cout << s;
    return 0;
}
