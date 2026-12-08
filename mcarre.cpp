#include "carre.h"
#include <iostream>
using namespace std;


int main() {
	int sx1, sy1, cote1;
	CCarre carre;

	// test des méthodes
	carre.Setsx(2);
	carre.Setsy(3);
	carre.Setcote(1);
	// carre.Afficher();
	cout << endl << "sx : " << carre.Getsx() << " sy : " << carre.Getsy() << " cote : " << carre.GetCote();
	carre.Deplacer('n', 2);
	carre.Afficher();
	return (EXIT_SUCCESS);
}