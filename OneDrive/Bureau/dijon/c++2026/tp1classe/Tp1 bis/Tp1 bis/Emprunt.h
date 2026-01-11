#include"Date.h"
#pragma once	
class Emprunt {
private:
	Date dateEmprunt_;
	int ISBN_;
	int id_;
public:
	Emprunt();
	Emprunt(Date dateEmprunt, int ISBN, int id);
	Date getDateEmprunt_();
	int getISBN_();
	int getId_();
};
