#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char s[256];
    cin >> s;
    char aux[256];
    int pozitie = 3;
    strcpy(aux, s + pozitie);
    strcpy(s + pozitie, "*");
    strcpy(s + pozitie + 1, aux);
    // inserez pe pozitia "pozitie" caracterul "*"

    cout << s;
    return 0;
}
