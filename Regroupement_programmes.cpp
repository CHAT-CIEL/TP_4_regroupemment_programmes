//auteur : Armand
//Date : 28/09/26
//Titre: MesPremiersProg
//Résumée : Programe visant a s'initier a l'utilisation de git

#include <iostream>;
#include <stdlib.h>
#include <stdio.h>
#include "FonctionsProg.h"

using namespace std;

int main(void)
{

	// affichage du message d'accueil

	int Prog;

	char cont = 'o';//pour fermer ou recommencer le programme

	cout << "bienvenue dans mon selecteur de programme. \n Vous pouver lancer le programe de votre choix parmis cette liste : \n  \n";

	do {
		cout << " - 1 : Estimation du coût d’un abonnement téléphonique \n";
		cout << " - 2 : Calcul de caisse  \n";
		cout << " - 3 : Affichage d'un caractère et de son code ASCII  \n";
		cout << " - 4 : Table des codes ASCII  \n";
		cout << " - 5 : Taille des variables  \n";
		cout << " - 6 : Jeu de devinette  \n \n";

		//saisi du numéro de programe

		cin >> Prog;

		cout << "entrer Le nombre associer au programme pour le lancer : ";

		if (Prog > 6) { // si l'utilisateur ne rentre pas un nombre possible, le programme luis demande d'en entrer un valide.

			while (Prog > 6) {

				cout << "\n";

				if (Prog > 6)
					cout << "Le programme choisi n'existe pas. Choisis un programme de 1 a 6 : ";

				cin >> Prog;

			}

		}

		//lancement du programme choisi

		switch (Prog)
		{
		case 1: estimation_cout_tel(); break;
		case 2: calc_caisse(); break;
		case 3: cara_ascii(); break;
		case 4: table_ascii(); break;
		case 5: Taille_variable(); break;
		case 6: Jeu_devinette(); break;
		}

		cout << "\n";

		//propose de relancer un programe ou de quiter le menu.

		cout << "vouler vous relancer un nouveau programe? entrer O pour oui et N pour non : ";

		cin >> cont;

	} while (cont != 'N' && cont != 'n');
}