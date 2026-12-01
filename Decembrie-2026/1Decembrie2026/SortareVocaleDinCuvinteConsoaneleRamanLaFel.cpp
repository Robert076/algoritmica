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
    for(int i = 1; i <= k; i ++)
    {
        for(int j = 0; j < strlen(A[i]) - 1; j ++)
        {
            for(int k = j + 1; k < strlen(A[i]); k ++)
            {
                if(strchr("aeiouAEIOU", A[i][j]) && strchr("aeiouAEIOU", A[i][k]))
                {
                    if(A[i][j] > A[i][k])
                    {
                        char aux = A[i][j];
                        A[i][j] = A[i][k];
                        A[i][k] = aux;
                    }
                }
            }
        }
    }
    for(int i = 1; i <= k; i ++)
    {
        cout << A[i] << " ";
    }
    return 0;
}
