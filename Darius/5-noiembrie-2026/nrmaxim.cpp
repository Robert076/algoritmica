int nrmaxim(int n)
{
    int p = 1;
    int copie = n;
    int nrcif = 0;
    if(n == 0)
    {
        nrcif = 1;
    }
    while(copie) // n = 123, copie = 123
    {
        copie /= 10; // copie = 0
        p *= 10; // p = 1000
        nrcif ++;
    } 
    p /= 10;
    int maxim = 0;
    while(nrcif > 0)
    {
        n = n % p * 10 + n / p;
        nrcif--;
        if(n > maxim)
        {
            maxim = n;
        }
    }
    return maxim;
}
