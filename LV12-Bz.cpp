//Victoria Levačić Tkalec, 2. B
//LV12 - B ZADATAK

#include <iostream>
using namespace std;

struct Natjecatelj { string oznaka; int bodovi[2];};

int ukupno(const Natjecatelj& a) { return a.bodovi[0] + a.bodovi[1]; }
void usporedi(const Natjecatelj& a, const  Natjecatelj& b)
{
	if (ukupno(a) > ukupno(b)) cout << a.oznaka << " " << ukupno(a);
	else if (ukupno(b) > ukupno(a)) cout << b.oznaka << " " << ukupno(b);
	else cout << "IZJEDNACENO " << ukupno(a);
}

int main()
{
	Natjecatelj A{ "A12", {40, 35} };
	Natjecatelj B{ "B08", {50, 25} };
	usporedi(A, B);
}
