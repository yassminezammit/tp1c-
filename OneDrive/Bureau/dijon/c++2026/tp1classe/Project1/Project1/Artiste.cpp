#include "Artiste.h"


Artiste::Artiste():nomArtiste_(""), peinture_(){}

Artiste::Artiste(const std::string& nom,const Peinture& peinture): nomArtiste_(nom), peinture_(peinture){}
const std::string& Artiste::getNomArtiste_() const {
	return nomArtiste_;
}
const Peinture& Artiste::getPeinture_() const {
	return peinture_;

}

std::ostream& operator<<(std::ostream& os, const Artiste& A) {
	os << "le nom de l'artiste est : " << A.getNomArtiste_() << std::endl;
	os << "la peinture de cette Artiste est : " << A.getPeinture_() << std::endl;
	return os;
}
