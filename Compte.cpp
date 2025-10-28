#include "Compte.h"

Compte::Compte():num_compte("000"),solde(0.0), devise("MAD")
{
}

Compte::Compte(string n, double s, string d) :num_compte(n), solde(s), devise(d){
	  
}

void Compte::afficher() const
{
	cout << "Compte N°" << num_compte << " | Solde: " << solde << " " << devise << endl;
}

void Compte::debuter(double montant )
{
	solde = montant;
	cout << "Compte N°" << num_compte << " débuté avec "
		<< solde << " DH." << endl;
}

void Compte::crediter(double montant)
{
	solde += montant;
	cout << "Le compte N°" << num_compte << " a été crédité de "
		<< montant << " DH. Nouveau solde : "
		<< solde << " DH." << endl;
}




