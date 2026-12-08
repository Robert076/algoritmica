/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

using namespace std;

int main()
{
    int st = 1, dr = 1, suma_curenta = 0, suma_tinta, n, A[1001];
    cin >> n >> suma_tinta;
    for(int i = 1; i <= n; i++)
    {
        cin >> A[i];
    }
    suma_curenta = A[1];
    if(suma_curenta == suma_tinta)
    {
        cout << "1 1";
        return 0;
    }
    for(int i = 2; i <= n; i++)
    {
        suma_curenta += A[i];
        dr++;
        while(suma_curenta > suma_tinta && st < dr)
        {
            suma_curenta -= A[st];
            st ++;
        }
        if(suma_curenta == suma_tinta)
        {
            cout << st << " " << dr;
            return 0;
        }
    }
    return 0;
}
