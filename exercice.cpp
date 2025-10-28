

#include <iostream>
#include "Client.h"
#include "Compte.h"
#include "Date.h"
#include "C_courent.h"
#include "C_epargne.h"



int main()
{
    Compte c("c1000", 5000.0, "MAD");
    Date d1(12, 2, 2005);
          
    C_courent cc("CEAD2", 3000.0, "MAD", 100.0);
    C_epargne ce("CE001", 8000.0, "MAD", 0.06);
    
    Client cl1("ali", "zineb", "brzs123", c, d1, cc, ce);
    cl1.afficher();
    return 0;
    
}





