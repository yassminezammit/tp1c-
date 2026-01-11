

#include <iostream>
#include "Date.h"
#include "Livre.h"


int main()
{
	Auteur auteur1(1, "Hugo", "Victor", Date(2, 26, 1802));

	Date date1;
	Date date2(12, 25, 2023);
	std::cout << "Date 1: " << date1.getMonth_() << "/" << date1.getDay_() << "/" << date1.getYear_() << std::endl;
	std::cout << "Date 2: " << date2.getMonth_() << "/" << date2.getDay_() << "/" << date2.getYear_() << std::endl;

	Livre livre1;
	std::cout << "Livre 1 ISBN: " << livre1.getISBN_() << std::endl;
	Livre livre2("C++ Programming", auteur1, "English", "Programming", Date(1, 1, 2020), 123456789);
	std::cout << "Livre 2 Titre: " << livre2.getTitre_() << std::endl;
	std::cout << "Livre 2 Auteur: " << livre2.getAuteur_().getNom_() << ", " << livre2.getAuteur_().getPrenom_() << std::endl;
	Livre  livre3("Python Programming", Auteur(2, "Smith", "Jane", Date(2, 2, 1985)), "English", "Programming", Date(2, 2, 2021), 987654321);	

	return 0;
}



