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
	

	
	return (EXIT_SUCCESS);
}