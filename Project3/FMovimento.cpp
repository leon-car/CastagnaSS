#include <iostream>
#include <vector>
#include <string>
#include "Funzioni.hpp"
void MuoviTorriB() {
	if (Castagna[x][y] == Bianchi[0] || Castagna[x][y] == Bianchi[7]) {
		std::cout << "in che casella vuoi muovere la torre?" << std::endl;
		std::cin >> c >> z;
		ConvertiValArrivo();
		if (b == y) {
			ContrCaselleLibereV();
		}
		if (a == x) {
			ContrCaselleLibereD();
		}

		if (urbani == true) {
			if (x == a || y == b) {
				if (Castagna[x][y] == Bianchi[0]) {
					Castagna[a][b] = Bianchi[0];
					Castagna[x][y] = Bianchi[9];
				}
				else {
					Castagna[a][b] = Bianchi[7];
					Castagna[x][y] = Bianchi[9];
				}
			}
			else {
				std::cout << "movimento non possibile per una torre" << std::endl;
				MossaB(); //gli faccio ripetere tutto il turno se no posso sempre far ripetere solo il muovi torre
			}
		}
		else {
			std::cout << "movimento non consentito " << std::endl;
			MossaB();
		}

	}
}
void MuoviTorriN() {
	ChiediCasArr();
	ConvertiValArrivo();
	if (b == y) {
		ContrCaselleLibereV();
	}
	if (a == x) {
		ContrCaselleLibereD();
	}

	if (urbani == true) {
		if (x == a || y == b) {
			if (Castagna[x][y] == Neri[0]) {
				Castagna[a][b] = Neri[0];
				Castagna[x][y] = Bianchi[9];
			}
			else {
				Castagna[a][b] = Neri[7];
				Castagna[x][y] = Bianchi[9];
			}
		}
		else {
			std::cout << "movimento non possibile per una torre" << std::endl;
			MossaN(); //gli faccio ripetere tutto il turno se no posso sempre far ripetere solo il muovi torre
		}
	}
	else {
		std::cout << "movimento non consentito " << std::endl;
		MossaN();
	}

}
void MuoviCavalloB() {
	if (Castagna[x][y] == Bianchi[1] || Castagna[x][y] == Bianchi[6]) {
		ChiediCasArr();
		ConvertiValArrivo();
		ContrMovPossC();

		if (urbani == true) {
			Castagna[a][b] = Castagna[x][y];
			Castagna[x][y] = Bianchi[9];
		}
	}
}