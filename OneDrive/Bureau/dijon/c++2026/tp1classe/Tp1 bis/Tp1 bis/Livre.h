#include <string>
#include <vector>
#include "Date.h"
#include "Auteur.h"

class Livre {
private:
	std::string titre_;
	Auteur  auteur_;
	std::string Langue_;
	std::string genre_;
	Date datePublication_;
	int ISBN_;
	std::vector<int>Id_precedant;

public:

	Livre();
	Livre(std::string titre, Auteur auteur, std::string langue, std::string genre, Date datePublication, int ISBN);


	const std::string& getTitre_() const;
	const Auteur& getAuteur_() const;
	const std::string& getLangue_() const;
	std::string getGenre_();
	const Date& getDatePublication_() const ;
	int getISBN_() const ;
	std::vector<int> getId_precedant_() const ;
};