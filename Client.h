#pragma once
#include <iostream>
using namespace std;
#include "Compte.h"
#include "Date.h"
#include "C_courent.h"
#include "C_epargne.h"


class Client
{
private:
	string nom;
	string prenom;
	string CIN;
	Compte compte;
	Date date_naissance;
	C_courent compteCourant;
	C_epargne compteEpargne;
public:
	Client(string, string, string, Compte, Date, C_courent, C_epargne);
	void afficher() const;
};

