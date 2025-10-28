#pragma once
#include <iostream>
using namespace std;
class Compte
{
protected:
	string num_compte;
	double solde;
	string devise;
public :
	Compte();
	Compte(string, double,string);

	void afficher() const;
	void debuter(double ); 
	void crediter(double);


};

