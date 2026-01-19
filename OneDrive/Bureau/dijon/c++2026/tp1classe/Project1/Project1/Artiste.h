#pragma once
#include"Peinture.h"
#include<string>
#include<iostream>
class Artiste
{
private:
	std::string nomArtiste_;
	Peinture peinture_;
public:
	Artiste();
	Artiste(const std::string& nom, const Peinture& peinture);
	const std::string& getNomArtiste_() const;
	const Peinture& getPeinture_() const;
	friend std::ostream& operator<<(std::ostream& os, const Artiste& A);




};

