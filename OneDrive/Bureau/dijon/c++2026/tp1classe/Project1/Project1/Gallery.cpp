#include "Gallery.h"
#include"Peinture.h"
Gallery::Gallery(std::vector<Peinture>peintures) :peintures_(peintures){}
void Gallery::ajoutpeinture(const Peinture& p) {
	peintures_.push_back(p);

}
void Gallery::supprimepeinture(const std::string& nom) {
	for (auto it = peintures_.begin(); it != peintures_.end(); ++it) {
		
			if (it->getNom_peinture_() == nom) {
				peintures_.erase(it);
				break;


			}
				
		

	}

}
void Gallery::viderGallery() {
	peintures_.clear();

}
const std::vector<Peinture>& Gallery::getPeintures_() const {
	return peintures_;
}
