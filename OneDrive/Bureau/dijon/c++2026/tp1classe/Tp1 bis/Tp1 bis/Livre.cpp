#include "Livre.h" 
#include <string>   


#include <vector>

Livre::Livre()
	: titre_(""), auteur_(), Langue_(""), genre_(""), datePublication_(), ISBN_(0), Id_precedant() {
}


Livre::Livre(std::string titre, Auteur auteur, std::string langue, std::string genre, Date datePublication, int ISBN)
	: titre_(titre), auteur_(auteur), Langue_(langue), genre_(genre), datePublication_(datePublication), ISBN_(ISBN) {
}



const std::string& Livre::getTitre_() const {
	return titre_;
}

const Auteur& Livre::getAuteur_() const {
	return auteur_;
}

const std::string& Livre::getLangue_() const {
	return Langue_;
}

std::string Livre::getGenre_() {
	return genre_;
}

const Date& Livre::getDatePublication_() const  {
	return datePublication_;
}

int Livre::getISBN_() const {
	return ISBN_;
}

std::vector<int> Livre::getId_precedant_() const  {
	return Id_precedant;
}