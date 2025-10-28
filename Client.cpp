#include "Client.h"


Client::Client(string n, string p, string ci, Compte c, Date d, C_courent cc,C_epargne ce):nom(n),compte(c),date_naissance(d),compteCourant(cc), compteEpargne(ce)
{
	cout << "les comtes de ce clients" << endl;
	compteCourant.afficher();
	compteEpargne.afficher();
}

void Client::afficher() const
{
	cout << "Client:" << nom << endl;
	compte.afficher();
	cout << "Date de naissance:";
	date_naissance.afficher();
	cout << endl;
}
