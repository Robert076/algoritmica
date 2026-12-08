#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int k, n, A[105][105], nr, copie;
    cin >> k >> n;
    nr = k, copie = k;
    for(int i = 1; i <= n; i ++)
    {
        for(int j = 1; j <= n; j ++)
        {
            if(i == j)
            {
                A[i][j] = k;
                k += copie;
            }
        }
    }
    for(int i = 1; i <= n; i ++)
    {
        for(int j = i + 1; j <= n; j ++)
        {
            A[i][j] = A[i][j - 1] + 1;
        }
        for(int j = i - 1; j >= 1; j --)
        {
            A[i][j] = A[i][j + 1] - 1;
        }
    }
    for(int i = 1; i <= n; i ++)
    {
        for(int j = 1; j <= n; j ++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
