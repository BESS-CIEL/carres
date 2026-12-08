#include "carre.h"
#include <iostream>
using namespace std;



int main() {
	int sx1, sy1, cote1;
	Svecteur vecteur;


	CCarre carres[4] = {
		{ 1,2,3 },{ 3,1,2 },{ 2,3,1 }, { 1,4,3 }
	};

	for (int i = 0; i < 4; i++) {
		carres[i].Afficher();
	}
	cout << endl;

	// tests sur carre new
	CCarre* carre2 = new CCarre(1, 7, 9);
	carre2->Afficher();

	carre2->Setsx(2);
	carre2->Afficher();

	cout << endl << "sx : " << carre2->Getsx();
	

	carre2->Deplacer('e', 3);
	carre2->Afficher();

	
	delete carre2;
	

	
	return (EXIT_SUCCESS);
}