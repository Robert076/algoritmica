
#include <iostream>

using namespace std;
    
int nrcif(int x)
{
    if(x == 0)
    {
        return 1;
    }
    int cnt = 0;
    while(x)
    {
        x /= 10;
        cnt++;
    }
    return cnt;
}

int main()
{
    int a, b;
    cin >> a >> b;
    int nr_cif_b = nrcif(b);
    for(int x = 1; x <= nr_cif_b; x++) // cate cifre are pasul, daca x = 1, pasul e 1, daca x = 2, pasul e 11, daca x = 3, pasul e 111
    {
        for(int c = 1; c <= 9; c++) // cifra pe care o pun. daca c = 9 si pasul = 2 => numarul va fi 99
        {
            int nr = 0;
            for(int j = 1; j <= x; j++) // daca pasul e 2, pun de 2 ori cifra. daca pasul e 3, pun de 3 ori cifra (Echivalentul cu a inmulti cu 11, respectiv 111)
            {
                nr = nr * 10 + c;
            }
            if(nr >= a && nr <= b)
            {
                cout << nr << endl;
            }
        }
    }
    return 0;
}
