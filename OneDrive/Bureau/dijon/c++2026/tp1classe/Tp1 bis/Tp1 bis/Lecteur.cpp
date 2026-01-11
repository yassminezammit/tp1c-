#include "Lecteur.h"
Lecteur::Lecteur() :idlecteur_(""), nomlecteur_(""), prenomlecteur_(""), livreempruntés_() {}
Lecteur::Lecteur(std::string idlecteur, std::string nomlecteur, std::string prenomlecteur, std::vector<int>livreempruntés)
	: idlecteur_(idlecteur), nomlecteur_(nomlecteur), prenomlecteur_(prenomlecteur), livreempruntés_(livreempruntés) {
}
const std::string& Lecteur::getIdlecteur_() const {
	return idlecteur_;
}	
const std::string& Lecteur::getNomlecteur_() const {
	return nomlecteur_;
}

const std::string& Lecteur::getPrenomlecteur_() const {
	return prenomlecteur_;
}
	
std::vector<int> Lecteur::getLivreempruntés_() const {
	return livreempruntés_;
}
