#include "C_courent.h"

C_courent::C_courent(string num, double s, string dev, double p):Compte(num, s, dev), plafond(p)
{
}

void C_courent::debuter(double montant)
{
    if (montant <= plafond) {
        Compte::debuter(montant);
        cout << " (plafond : " << plafond << " DH)" << endl;
    }
    else {
        cout << "Impossible de débuter : montant dépasse le plafond ("
            << plafond << " DH)." << endl;
    }
}

void C_courent::afficher() const
{
    cout << "[Compte courent]";
    Compte::afficher();
    cout <<  "  et le plafond  est: "
        << plafond << " DH" << endl;
}
