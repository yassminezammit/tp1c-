#pragma once
#include<string>
#include"Date.h"
class Auteur
{
private:
	int id_;
	std::string nom_;
	std::string prenom_;
	Date date_de_naissance_;
public:
	Auteur();
	Auteur(int id, std::string nom, std::string prenom, Date date);
	int getId_() const ;
	const std::string& getNom_() const ;
	const std::string& getPrenom_() const ;
	const Date& getDate_de_naissance_() const ;

};

