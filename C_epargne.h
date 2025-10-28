#pragma once
#include "Compte.h"
class C_epargne : public Compte
{
private:
    double tauxInteret;

public:
   
    C_epargne(string,double,string, double taux);
    void debuter(double montant);
    void appliquerInteret();
    void afficher() const;
};

