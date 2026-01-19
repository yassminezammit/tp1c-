#pragma once
#include<string>
#include<iostream>
class Peinture
{
private:
	std::string nom_peinture_;
	int annee_creation_;

public:
	Peinture();
	Peinture(std::string nom_peinture,int annee_creation);
	const std::string&  getNom_peinture_() const;
	void setNom_peinture_(const std::string& nom_peinture);
	int getAnnee_creation_() const;
	
	friend std::ostream& operator<<(std::ostream& os, const Peinture& p);

};

