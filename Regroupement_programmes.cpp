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

	cout << "bienvenue dans mon selecteur de programme. \n Vous pouver lancer le programe de votre choix parmis cette liste : \n ";

	cout << " - 1 : Estimation du coût d’un abonnement téléphonique \n";
	cout << " - 2 : Calcul de caisse  \n";
	cout << " - 3 : Affichage d'un caractère et de son code ASCII  \n";
	cout << " - 4 : Table des codes ASCII  \n";
	cout << " - 5 : Taille des variables  \n";
	cout << " - 6 : Jeu de devinette  \n";


	//saisi du numéro de programe

	cout << "entrer Le nombre associer au programme : ";

	cin >> Prog;

	//lancement du programme choisi

	switch (Prog)
	{
	case 1 : estimation_cout_tel();
	case 2 : calc_caisse();
	case 3 : cara_ascii();
	case 4 : table_ascii();
	case 5 : Taille_variable();
	case 6 : Jeu_devinette();
	}
		

	//propose de relancer un programe ou de quiter le menu

}


