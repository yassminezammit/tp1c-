#include "Auteur.h"
Auteur::Auteur() : id_(0), nom_(""), prenom_(""), date_de_naissance_() {}
Auteur::Auteur(int id, std::string nom, std::string prenom, Date date)
	: id_(id), nom_(nom), prenom_(prenom), date_de_naissance_(date) {
}
int Auteur::getId_() const {
	return id_;
}	
const std::string& Auteur::getNom_() const {
	return nom_;
}
const std::string& Auteur::getPrenom_() const {
	return prenom_;
}
const Date& Auteur::getDate_de_naissance_() const  {
	return date_de_naissance_;
}

