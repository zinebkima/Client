#include "C_epargne.h"


C_epargne::C_epargne(string num, double s, string dev, double taux):Compte(num, s, dev), tauxInteret(taux)
{
}

void C_epargne::debuter(double montant)
{
    Compte::debuter(montant);
    cout << " le taux en DH est : " << tauxInteret * 100 << "%)." << endl;
}

void C_epargne::appliquerInteret()
{ 
    double interet = solde * tauxInteret;
    solde += interet;
    cout << "Intérêt ajouté est" << interet << " DH . le  nouveau solde : "
        << solde << " DH." << endl;
}

void C_epargne::afficher() const
{
    cout << "[Compte épargne]";
    Compte::afficher();
    cout << "le  Taux est : "
        << tauxInteret * 100 << "%" << endl;
}

