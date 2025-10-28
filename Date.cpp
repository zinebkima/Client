#include "Date.h"

Date::Date(int j, int m, int a):jour(j),mois(m),annee(a)
{
}

void Date::afficher() const
{
	cout << jour << "/" << mois << "/" << annee << endl;
}
