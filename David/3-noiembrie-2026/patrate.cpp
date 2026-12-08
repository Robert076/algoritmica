/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <cmath>

using namespace std;

void patrate(int n, int &x, int &y)
{
    for(x = 2; x < sqrt(n); x++)
    {
        for(y = 2; y < sqrt(n); y++)
        {
            if(2 * 2 * y * y == n)
            {
                return;
            }
        }
    }
    x = 0, y = 0;
}

int main()
{
    int n, x = 2, y = 2;
    cin >> n;
    patrate(n, x, y);
    cout << x << " " << y;
    return 0;
}
