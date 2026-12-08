#pragma once





// ---------------------------------- structures ------------------------------------------------

// structure pou run vecteur
// membres : coordonnées de déplacement sur x et y
struct Svecteur {
	int dx, dy;
}; 


// --------------------------------- CCarre -------------------------------------------


// représente tous les carrés
// Méthodes : setx, sety, setcote: definissent les attributs, afficher : affiche les attributs
// attributs : coordonnées sx, sy du sommet supérieur gauche, et cote longueur de cote
class CCarre {
public:
	// constructeur paramétré
	CCarre(int sx1, int sy1, int cote1);
	// constructeur par défault ( coordonnées à 0,0 et longueur de cote à 1)
	CCarre();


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

	// "Déplace" le carré sans le dessiner. Les attributs x et y  
	// sont modifiés en ajoutant ou retranchant la valeur de saut en fonction de  
	// la direction : par ex direction nord saut=2 y=y-2 
	// Entrées : 
	//  - direction : vaut 'n' si nord, 's' si sud, 'o' si ouest, 'e' si est 
	//   - saut : nombre de pixels de déplacement du carré 
	// Sortie : Aucune 
	void Deplacer(char direction, int saut);


	// version 2 : prend un vecteur 
	void Deplacer(Svecteur vecteur);

private:
	int sx, sy, cote;
};

