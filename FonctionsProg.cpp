#include <iostream>
#include <stdlib.h>
#include <cstdlib>
#include <ctime>

using namespace std;


int Taille_variable() {
	cout << sizeof(char);
	cout << sizeof(bool);
	cout << sizeof(int);
	cout << sizeof(float);
	cout << sizeof(double);
	return ;
}

int Jeu_devinette()
{

	//definition de variable

	int Max;

	int nbjoueur;

	//Demande le nombre maximal que le jeux peux choisir

	cout << "choisi le nombre maximal que je peux te faire devinez \n";

	//l'utilisateur saisi un nombre

	cin >> Max;

	//le programe choisi un nombre aléatoire

	int nbordi = rand() % Max + 1;



	//début de boucle

	do
	{

		//l'utilisateur tente de deviner le nombre 

		cout << "rentre un nombre et tente de deviner \n";

		cin >> nbjoueur;

		//le programe compare le nombre

		if (nbjoueur < nbordi)
		{
			cout << "le nombre est plus grand\n";
		}
		if (nbjoueur > nbordi)
		{
			cout << "le nombre est plus petit\n";
		}

		//la boucle se termine si l'utilisateur a trouver

	} while (Max != nbordi);

	cout << "tu as Deviné!!!!!!!!!!!!";

	return 0;
}

int estimation_cout_tel() {

	//Initialisation des constantes (Tarfifs forfait)

	char OuiNon;

	//Constante forfait A

	int PrixFixeA = 2;

	float PrixAppeleA = 0.3;

	float PrixSmsA = 0.1;


	//Constante forfait B

	int PrixFixeB = 4;

	float PrixAppeleB = 0.2;

	float PrixSmsB = 0.088;


	//Déclaration des variable

	int MinAppeleMoi;

	int NbSmsmoi;

	float EstimationA;

	float EstimationB;




	//Affichage d'un message d'accueil

	cout << "Bienvenue dans l'estimateur de cout forfaitaire. \n";

	do {



		//demande et saisie de la duréer d'appele en minutes par moi

		cout << "Veuillez saisir votre duree d'appele en minute par moi: \n";
		cin >> MinAppeleMoi;


		//demande et saisie du nombre de sms envoyer par moi

		cout << "Veuillez saisir votre nombre de sms envoyer par moi: \n";
		cin >> NbSmsmoi;

		//calcule du coût forfaitaire par moi selon les valeurs donnée par l'utilisateur

		EstimationA = (PrixAppeleA * MinAppeleMoi) + (PrixSmsA * NbSmsmoi) + PrixFixeA;

		EstimationB = (PrixAppeleB * MinAppeleMoi) + (PrixSmsB * NbSmsmoi) + PrixFixeB;


		//Affichage du résultat et du cout pour chaque abonnement

		cout << "Estimation du Forfait A: \n";
		cout << EstimationA << "Euro par moi\n";

		cout << "Estimation du Forfait B: \n";
		cout << EstimationB << "Euro par moi \n";


		//Demande si l'utilisateur veux effectuer une nouvelle estimation

		cout << "Voulez vous effectuer une nouvelle estimation? Repondez par O pour oui ou N pour non : \n";
		cin >> OuiNon;


	} while (OuiNon != 'N'); // Boucle qui se stope si l'utilisateur dit nom au cin ligne 78. La boucle contnue sinon



	//fermeture du programme
	return 0;
}

int cara_ascii() {




	//création d'un variabe nomer Caractère

	char chara;

	//demande le caractère a convertire

	cout << "saisir le caractere a convertir : \n";

	cin >> chara;


	//convertie et affiche le caractère en ascii et en hexadécimal


	cout << "\n" << "code decimal : ";

	cout << int(chara) << "\n";

	cout << "\n" << "code hexadecimal : ";

	cout << hex << int(chara) << "\n";

	return chara;
}

int table_ascii() {

	//création de variable A, B

	int DebPlage;

	int FinPlage;


	//demande de la plage de code ascii a convertir (de DebPlage a FinPlage)

	cout << "ecrivez le premier code ascii la plage de code a convertir.";
	cin >> DebPlage;

	cout << "ecrivez le dernier code ascii la plage de code a convertir.";
	cin >> FinPlage;


	do
	{
		//convertie et afiche la valeur

		cout << char(DebPlage);

		cout << " : code decimal: ";

		cout << dec << int(DebPlage);

		cout << " code hexadecimal: ";

		cout << hex << int(DebPlage) << "\n";

		DebPlage += 1;

	} while (DebPlage != FinPlage + 1);

	return 0;

}

int calc_caisse() {
	//Initialisation des variable 1c 2c ... 2e

	float unC;

	float deuxC;

	float cinqueC;

	float dixC;

	float vingtC;

	float cinquanteC;

	int UnE;

	int DeuxE;

	char OuiNon;





	//message de bienvenue

	cout << "bienvenue sur le calculateur de somme de money. Pour chaque étape, veuiller saisire uniquement des nombres entier ( 1, 5, 25, 943) : \n";


	do
	{

		//Demande de saisire le nombre de piece de 1c

		cout << "Veuillez saisir le nombre de piece de 1 centime : ";
		cin >> unC;


		//Demande de saisire le nombre de piece de 2c

		cout << "Veuillez saisir le nombre de piece de 2 centime : ";
		cin >> deuxC;


		//Demande de saisire le nombre de piece de 5c

		cout << "Veuillez saisir le nombre de piece de 5 centime : ";
		cin >> cinqueC;


		//Demande de saisire le nombre de piece de 10c

		cout << "Veuillez saisir le nombre de piece de 10 centime : ";
		cin >> dixC;


		//Demande de saisire le nombre de piece de 20c

		cout << "Veuillez saisir le nombre de piece de 20 centime : ";
		cin >> vingtC;


		//Demande de saisire le nombre de piece de 50c

		cout << "Veuillez saisir le nombre de piece de 50 centime : ";
		cin >> cinquanteC;


		//Demande de saisire le nombre de piece de 1e

		cout << "Veuillez saisir le nombre de piece de 1 euro : ";
		cin >> UnE;


		//Demande de saisire le nombre de piece de 2e

		cout << "Veuillez saisir le nombre de piece de 2 euros : ";
		cin >> DeuxE;


		//calcule du total

		float total;

		total = unC * 0.01 + deuxC * 0.02 + cinqueC * 0.05 + dixC * 0.1 + vingtC * 0.2 + cinquanteC * 0.50 + UnE + DeuxE * 2;


		//affichage du total

		cout << "le Total est de : " << total << " euros ";

		//demande si l'utilisateur veux recommencer

		cout << "Voulez vous effectuer une nouvelle estimation? Répondez par O pour oui ou N pour non : \n";
		cin >> OuiNon;

	} while (OuiNon != 'N' && OuiNon != 'n');

	//fin du programme
	return 0;

}