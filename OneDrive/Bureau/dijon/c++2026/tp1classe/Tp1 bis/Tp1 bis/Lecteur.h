#pragma once
#include<string>
#include<vector>
class Lecteur

{
private:
	std::string idlecteur_;
	std::string nomlecteur_;
	std::string prenomlecteur_;
	std::vector<int>livreempruntés_;
public:
	Lecteur();
	Lecteur(std::string idlecteur, std::string nomlecteur, std::string prenomlecteur, std::vector<int>livreempruntés);
	const std::string& getIdlecteur_() const;
	const std::string& getNomlecteur_() const;
	const std::string& getPrenomlecteur_() const;
	std::vector<int> getLivreempruntés_() const;

};

