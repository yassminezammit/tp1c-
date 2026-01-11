#include"Emprunt.h"
Emprunt::Emprunt() : dateEmprunt_(), ISBN_(0), id_(0) {}
Emprunt::Emprunt(Date dateEmprunt, int ISBN, int id) : dateEmprunt_(dateEmprunt), ISBN_(ISBN), id_(id) {}
Date Emprunt::getDateEmprunt_() {
	return dateEmprunt_;
}
int Emprunt::getISBN_() {
	return ISBN_;
}
int Emprunt::getId_() {
	return id_;
}
