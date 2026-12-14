//Victoria Levačić Tkalec, 2. B
//LV12 - A ZADATAK

#include <iostream>
using namespace std;

struct Oprema { string oznaka; string naziv; int raspolozeni; int posudeni; };

void ispis(Oprema& n) 
{
    cout << n.oznaka << " " << n.naziv << " " << n.raspolozeni - n.posudeni;;
    if (n.raspolozeni - n.posudeni == 0) cout << "  NEMA";
}

int main()
{
    Oprema P = { "P12","Projektor", 5, 3};
    Oprema M = { "M03", "Mis", 4,4 };
    ispis(P);cout << "\n"; ispis(M);
}
