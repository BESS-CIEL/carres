#include "carre.h"
#include <iostream>
using namespace std;



int main() {
	int sx1, sy1, cote1;
	CCarre carre;
	Svecteur vecteur;

	// test des méthodes
	carre.Setsx(2);
	carre.Setsy(3);
	carre.Setcote(1);

	vecteur.dx = 2;
	vecteur.dy = -3;

	// carre.Afficher();
	cout << endl << "sx : " << carre.Getsx() << " sy : " << carre.Getsy() << " cote : " << carre.GetCote();
	carre.Deplacer('n', 3);		// doit se déplacer de 3 vers le nord ( x = 2, y = 0)
	carre.Afficher();
	carre.Deplacer(vecteur);	// doit se déplacer de 2 à l'est et 3 au nord, soit x = 4 et y = -3
	carre.Afficher();
	return (EXIT_SUCCESS);
}