#include"Artiste.h"
#include<iostream>
#include"Gallery.h"


int main() {

	Artiste A("Leonard de Vinci", Peinture("MonaLisa", 1503));
	std::cout << A << std::endl;


	return 0;


}