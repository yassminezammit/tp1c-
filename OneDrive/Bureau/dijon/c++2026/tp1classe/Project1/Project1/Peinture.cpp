#include "Peinture.h"
Peinture::Peinture(): nom_peinture_(""),annee_creation_(0){}
Peinture::Peinture(std::string nom_peinture,int annee_creation): nom_peinture_(nom_peinture),annee_creation_(annee_creation){}
const std::string& Peinture::getNom_peinture_() const  {
	return nom_peinture_;

}
void Peinture::setNom_peinture_(const std::string&nom_peinture){
	nom_peinture_ = nom_peinture;
}
std::ostream& operator<<(std::ostream& os, const Peinture& p) {
	os << "nom de peinture est :  " << p.getNom_peinture_() << std::endl;
	return os;

}
int Peinture::getAnnee_creation_() const {
	return annee_creation_;
}
