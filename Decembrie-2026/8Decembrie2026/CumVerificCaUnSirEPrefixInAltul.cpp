#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char s[256], p[256];
    cin >> s >> p;
    if (strstr(s, p))
    {
        cout << s << " apare in " << p << endl;
    }
    else
    {
        cout << s << " NU apare in " << p << endl;
    }
    if (strstr(s, p) == s)
    {
        cout << p << " este prefix in " << s << endl;
    }
    if (strlen(strstr(s, p)) == strlen(s))
    {
        cout << p << " este prefix in " << s << endl;
    }
    if (strlen(strstr(s, p)) == strlen(p))
    {
        cout << p << " este sufix in " << s << endl;
    }
    return 0;
}
