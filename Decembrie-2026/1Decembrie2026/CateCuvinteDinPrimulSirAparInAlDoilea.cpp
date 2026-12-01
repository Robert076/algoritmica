// cate cuvinte din primul sir apar in al doilea?
#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    char s[256], t[256];
    int cnt = 0;
    // "girafele sunt portocalii"
    // "girafele sunt verzi si ana are mere"
    cin.getline(s, 256);
    cin.getline(t, 256);
    char sep[] = " ";
    char *p = strtok(s, sep);
    while(p != NULL)
    {
        cout << "Il caut pe '" << p << "' in " << t << endl;
        if(strstr(t, p))
        {
            cnt++;
        }
        p = strtok(NULL, sep);
    }
    cout << cnt;
    return 0;
}
