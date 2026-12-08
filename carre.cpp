#include "carre.h"
#include <iostream>
using namespace std;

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