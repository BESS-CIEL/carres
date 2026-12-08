#pragma once

// représente tous les carrés
// Méthodes : setx, sety, setcote: definissent les attributs, afficher : affiche les attributs
// attributs : coordonnées sx, sy du sommet supérieur gauche, et cote longueur de cote
class CCarre {
public:
	// affecte la valeur de sx1 à sx
	// paramètre d'entrée : coordonnée x 
	void Setsx(int sx1);

	// retourne sx
	int Getsx();



	// affecte la valeur de sy1 à sy
	// paramètre d'entrée : coordonnée y
	void Setsy(int sy1);

	//retourne sy
	int Getsy();



	// affecte la valeur de cote1 à cote
	// paramètre d'entrée : longueur de la cote
	void Setcote(int cote1);

	// retourne la cote
	int GetCote();



	// affiche les caractéristiques du carré
	// sans aucun paramètre
	void Afficher();

private:
	int sx, sy, cote;
};

