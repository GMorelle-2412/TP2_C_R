#include <iostream>

using namespace std;


int empile(int* cad, int *Nb_pile, int max, int val) {

	if (*Nb_pile == max) return 0;

	cad[*Nb_pile] = val;
	*Nb_pile = *Nb_pile + 1;

	return 1;
}

int depile(int* cad, int *Nb_pile, int *valeur_depile) {
	if (*Nb_pile == 0) return 0;

	*valeur_depile = cad[*Nb_pile - 1];

	cad[*Nb_pile] = 0;
	*Nb_pile = *Nb_pile - 1;

	return 1;
}

void affiche(int* cad, int *Nb_pile) {
	for (int i = 0; i < *Nb_pile; i++) {
		cout << "|" << cad[i] << "|";
	}
	cout << "\n";
}


int main(){
	int cad[20];
	int Nb_pile = 0;
	int valeur = 0;
	int select = 0;
	int valeur_depile = 0;

	while (true) {

		cout << "Voulais vous empiler (tapez : 1), depiler (tapez : 2) ou afficher (tapez : 3)\n";
		cin >> select;
		cout << "\n";

		if (select == 1) {
			cout << "Choisire un nombre pour l'empilation : ";
			cin >> valeur;
			cout << "\n";

			empile(cad, &Nb_pile, 20, valeur);
		}

		else if (select == 2) {
			depile(cad, &Nb_pile, &valeur_depile);

			cout << "la valeur depiler est : " << valeur_depile;
			cout << "\n";
		}

		else if (select == 3) {
			affiche(cad, &Nb_pile);

			cout << "\n";
		}

		else {
			cout << "\nRecomencer svp.\n";
		}
	}
}