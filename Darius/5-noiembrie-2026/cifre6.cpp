void numar(int n, int k, int &x)
{
    int A[11];
    int poz = 1;
    while(n > 0)
    {
        A[poz] = n % 10;
        poz ++;
        n /= 10;
    }
    poz --;
    for(int i = 1; i < poz; i ++)
    {
        for(int j = i + 1; j <= poz; j ++)
        {
            if(A[i] < A[j])
            {
                swap(A[i], A[j]);
            }
        }
    }
    x = 0;
    for(int i = 1; i <= k; i++)
    {
        x = x * 10 + A[i];
    }
}
