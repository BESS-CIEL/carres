#include "carre.h"
#include <iostream>
using namespace std;


// --------------------------------- méthodes de CCarre -------------------------------------------

CCarre::CCarre(int sx1, int sy1, int cote1) : sx(sx1), sy(sy1), cote(cote1) {
}
CCarre::CCarre() : sx(0), sy(0), cote(1) {
}

void CCarre::Setsx(int sx1) {
	sx = sx1;
}
int CCarre::Getsx() {
	return(sx);
}


void CCarre::Setsy(int sy1) {
	sy = sy1;
}
int CCarre::Getsy() {
	return(sy);
}

void CCarre::Setcote(int cote1) {
	cote = cote1;
}
int CCarre::GetCote() {
	return(cote);
}

void CCarre::Afficher() {
	cout << endl << "sx : " << sx << " sy : " << sy << " cote : " << cote;
}

// on prend un repère de ouest à est et nord à sud
void CCarre::Deplacer(char direction, int saut) {
	switch (direction) {
	case 'n':
		sy -= saut;
		break;

	case 's':
		sy += saut;
		break;

	case 'o':
		sx -= saut;
		break;

	case 'e':
		sx += saut;
		break;
	}
}

void CCarre::Deplacer(Svecteur vecteur) {
	sx += vecteur.dx;
	sy += vecteur.dy;
}