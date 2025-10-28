#pragma once
#include <iostream>
using namespace std;
#include "Compte.h"
class C_courent : public Compte
{
private:
    double plafond;

public:
    C_courent(string, double, string, double);

    void debuter(double montant);
    void afficher() const;

};
