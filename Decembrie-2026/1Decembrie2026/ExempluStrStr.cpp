#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    char s[256], t[256];
    cin.getline(s, 256);
    cin.getline(t, 256);
    if(strstr(s, t))
    {
        cout << t << " apare in " << s << endl;
    }
    else {
        cout << t << " NU apare in " << s << endl;
    }
    return 0;
}

