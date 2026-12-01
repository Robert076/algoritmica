#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char s[250],f[150]= {0};
    cin.getline(s,250);
    for(int i=0; i<strlen(s); i++)
    {
        if(strchr("aeiou",s[i]))
        {
            f[s[i]]++;
        }
    }
    for(int i=0; i<strlen(s); i++)
    {
        if(f[s[i]]>1)
        {
            char aux[250];
            strcpy(aux,s+i+1);
            strcpy(s+i,aux);
            i--;
        }
    }
    cout<<s;
    return 0;
}
