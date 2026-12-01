// sortam cuvintele dintr-un sir de cuvinte
#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    char s[256], A[256][256], sep[] = " ";
    int k = 0;
    cin.getline(s, 256);
    char *p = strtok(s, sep);
    while(p != NULL)
    {
        k++;
        strcpy(A[k], p);
        p = strtok(NULL, sep);
    }
    for(int i = 1; i < k; i ++)
    {
        for(int j = i + 1; j <= k; j ++)
        {
            if(strcmp(A[i], A[j]) > 0)
            {
                char aux[256];
                strcpy(aux, A[i]);
                strcpy(A[i], A[j]);
                strcpy(A[j], aux);
            }
        }
    }
    for(int i = 1; i <= k; i ++)
    {
        cout << A[i] << " ";
    }
    return 0;
}
