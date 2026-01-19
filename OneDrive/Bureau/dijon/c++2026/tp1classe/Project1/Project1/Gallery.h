#pragma once
#include"Peinture.h"
#include<vector>
class Gallery
{ 
private:
	std::vector<Peinture>peintures_;
public:
	Gallery(std::vector<Peinture>peintures);
	const std::vector<Peinture>& getPeintures_() const;
	void ajoutpeinture(const Peinture& p);
	void supprimepeinture(const std::string& nom);
	void viderGallery();
	

};

