#include <iostream>
#include <vector>
#include <string>
#include "Funzioni.hpp"

//praticamente scrivo tutto qua
//se vuoi runnarlo prendi le funzioni da qua e le metti nel main x vedere
//come funziona
void RiempiS() {

	for (i = 0;i < 8;i++) {
		Castagna[0][i] = Bianchi[i];
		Castagna[7][i] = Neri[i];
		Castagna[1][i] = Bianchi[8];
		Castagna[6][i] = Neri[8];
		Castagna[2][i] = Bianchi[9];
		Castagna[3][i] = Bianchi[9];
		Castagna[4][i] = Bianchi[9];
		Castagna[5][i] = Bianchi[9];
	}

}
void MostraCastagna() {
	for (x = 7;x >= 0;x--) {
		std::cout << x+1 << "|" << "   ";
		for (y = 0;y < 8;y++) {
			std::cout << Castagna[x][y] << "  "; //ho modificato MostraCastagna per rendere la scacc. migliore e aggiustato le posizioni dette che erano sbagliate
			if (Castagna[x][y] == "O")
			{
				std::cout << "  ";
			}
		}
		std::cout << std::endl << std::endl;
	}
	x = 0;
	std::cout << "     ";
	for (y = 0;y < 8;y++) {

	
		std::cout << "---" << "  ";
	}
	std::cout << std::endl;
	
	x = 0;
	std::cout << "      ";
	for (y = 0;y < 8;y++) {
	
		
			std::cout << lettere[y] << "    ";
	}
	std::cout << std::endl;
	x = 0;y = 0;
}
void MostraPB() {
	for (x = 7; x >= 0; x--) {
		for (y = 0; y < 8; y++) {
			for (i = 0; i < 9; i++) {
				if (Bianchi[i] == Castagna[x][y])

				{
					std::cout << Bianchi[i] << " su posizione " << lettere[y] << x + 1 << std::endl;
				}

			}
		}
	}

}
void MostraPN() {
	for (x = 7; x >= 0; x--) {
		for (y = 0; y < 8; y++) {
			if (Neri[8] == Castagna[x][y]) {
				std::cout << Neri[8] << " su posizione " << x + 1 << lettere[y] << std::endl;
			}
			for (i = 0; i < 5; i++) {
				if (Neri[i] == Castagna[x][y])

				{
					std::cout << Neri[i] << " su posizione " << x + 1 << lettere[y] << std::endl;
				}

			}
		}
	}
}
void ControlloMossaB() {

	std::cout << x<<"questa è y: " << y << std::endl;
	for (i = 0; i < 9; i++)
	{
		if (Bianchi[i]==Castagna[x][y])
		{
			std::cout << "Mossa possibile" << std::endl;
			z = 1;
		}

	}
	if (z == 0)
	{
		std::cout << "Mossa non possibile" << std::endl;
		
	}
}
void ControllaMossaN() {
	
	
	std::cout << Castagna[x][y] << '\n';
	for (i = 0;i < 9;i++)
	{
		if (Neri[i] == Castagna[x][y])
		{
			std::cout << "Mossa possibile" << std::endl;
			z = 1;
		}

	}
	if (z == 0)
	{
		std::cout << "Mossa non possibile" << std::endl;
		ConvertiValori();
	}
}
void MossaB() {
	q= true;
	MostraCastagna();     //da eliminare
	std::cout << "Mossa del Bianco" << std::endl;
	ConvertiValori();
	std::cout << "x e: " << x << " y e " << y << std::endl;
	ControlloMossaB();
	MuoviTorriB();
	MuoviPedoneB();
	MuoviCavalloB();
	MuoviAlfieriB();
	Scanner();
	Nturno++;
	MossaN();  //da eliminare
}
void MossaN() {
	q = false;
	MostraCastagna();
	std::cout << "Mossa del Nero" << std::endl;
	Scanner();
	ConvertiValori();

	std::cout << "x e: " << x << " y e " << y << std::endl;
	ControllaMossaN();
	MuoviTorriN();
	MuoviCavalloN();
 MuoviAlfieriN();
 MossaPedoneN();
 Nturno++;
MossaB();
}

void ChiediCasArr() {
	std::cout << "In che casella vuoi muoverlo?" << std::endl;
	std::cin >> c[0];
}
void	ConvertiValori() {
	std::cout << "Quale pezzo vuoi muovere?" << std::endl;
	std::cin >> c[0];
	urbani = false;
	for (a= 0;a < 8;a++) {
		for (i = 0;i < 8;i++) {
			if (c[0] == std::string(1, lettere[a][0]) + numeri[i][0]) {
				x = i;
				y = a;
				urbani = true;
				break;
			}
		}
	}
	if (urbani == false) {
		std::cout << "*casella inesistente ritentare" << '\n';
		ConvertiValori();
	}

	}
void ConvertiValArrivo() {
		urbani = false;
		for (z = 0;z < 8;z++) {
			for (i = 0;i < 8;i++) {
				if (c[0] == std::string(1, lettere[z][0]) + numeri[i][0]) {
					b = z;
					a = i;
					
					urbani = true;
					break;
				}
			}
		}
	}
	void ContrCaselleLibereV() {
		urbani = true;
		i = 0;
		if (q == true) {
			if (x > -1 && x < 9) {
				if (a > x) {
					for (i = x + 1;i < a + 1;i++) {
						for (z = 0;z < 9;z++) {

							if (Castagna[i][y] == Bianchi[z]) {
								urbani = false;

								break;
							}

						}
					}
				}
				if (a < x) {
					for (i = x - 1;i >= a;i--) {
						for (z = 0;z < 9;z++) {

							if (Castagna[i][y] == Bianchi[z]) {
								urbani = false;
								break;
							}


						}
					}
				}
			}
		}
		else if (q == false) {
			if (x > -1 && x < 9) {
				if (a > x) {
					for (i = x + 1;i < a + 1;i++) {
						for (z = 0;z < 9;z++) {

							if (Castagna[i][y] == Neri[z]) {
								urbani = false;

								break;
							}

						}
					}
				}
				if (a < x) {
					for (i = x - 1;i >= a;i--) {
						for (z = 0;z < 9;z++) {

							if (Castagna[i][y] == Neri[z]) {
								urbani = false;
								break;
							}


						}
					}
				}
			}
		}
		i = 0;z = 0;
	}
	void MuoviPedoneB() {                                //potrebbe esserci un errore
		if (x == 1)
		{
			z = 0;
		}
		std::cout << "Di quanti spazi vuoi muoverlo?" << std::endl;
		i = 0;
		while (i == 0)
		{
			std::cin >> a;
			if (a == 2)
			{
				if (z == 0 && Castagna[x + 2][y] == "O")
				{
					i = 1;
					Castagna[x + a][y] = Bianchi[8];
					Castagna[x][y] = "O";
				}
				else
				{
					std::cout << "Mossa non possibile" << std::endl;
					MossaB();
				}
			}
			if (a == 1)
			{
				i = 1;
			}
		}
		if (a == 1)
		{
			z = 1;
		}
		if (z == 1)
		{
			std::cout << "Dove vuoi muoverlo?";
			while (z == 1)
			{
				std::cin >> c[0] >> a;
				a = a - 1;

				for (i = 0; i < 8; i++)
				{
					if (lettere[i] == c[0])
					{
						b = i;
					}
				}
				z = 0;
			}
			urbani = 0;
			for (z = 0;z < 9;z++)
			{
				if (Castagna[a][b] == Neri[z])
				{
					urbani = 1;
				}
			}
			z = 0;
			if (((a == x + 1 && b == y - 1) || (a == x + 1 && b == y + 1)) && urbani == 1)
			{
				for (i = 0; i < 9; i++)
				{
					if ((a == x + 1 && b == y - 1) && Castagna[a][b] == Neri[i])
					{
						if (a == 7)
						{
							ContrPromozioneB();
							break;
						}
						else
						{
							Castagna[a][b] = Bianchi[8];
							Castagna[x][y] = "O";
							urbani = 0;
							break;
						}

					}
				}
				for (i = 0; i < 9; i++)
				{
					if ((a == x + 1 && b == y + 1) && Castagna[a][b] == Neri[i] && urbani == 1)
					{
						if (a == 7)
						{
							ContrPromozioneB();
							break;
						}
						else
						{
							Castagna[a][b] = Bianchi[8];
							Castagna[x][y] = "O";
							z = 1;
							break;
						}
					}
				}
			}

			else
			{
				if ((a == x + 1 && b == y) && Castagna[a][b] == "O")
				{
					if (a == 7)
					{
						ContrPromozioneB();
					}
					else
					{
						Castagna[a][b] = Bianchi[8];
						Castagna[x][y] = "O";
					}
				}
				else
				{
					std::cout << std::endl << "*Mossa non possibile*" << std::endl << std::endl;
					MossaB();
				}
			}




		}
		z = 1;

	}                           //cambiare pedoni 
	void MossaPedoneN()
	{
		if (x == 6)
		{
			z = 0;
		}
		std::cout << "Di quanti spazi vuoi muoverlo?" << std::endl;
		i = 0;
		while (i == 0)
		{
			std::cin >> a;
			if (a == 2)
			{
				if (z == 0 && Castagna[x - 2][y] == "O")
				{
					i = 1;
					Castagna[x - a][y] = Neri[8];
					Castagna[x][y] = "O";
				}
				else
				{
					std::cout << "Mossa non possibile" << std::endl;
					MossaN();
				}
			}
			if (a == 1)
			{
				i = 1;
			}
		}
		if (a == 1)
		{
			z = 1;
		}
		if (z == 1)
		{
			std::cout << "Dove vuoi muoverlo?";
			while (z == 1)
			{
				std::cin >> c[0] >> a;
				a = a - 1;

				for (i = 0; i < 8; i++)
				{
					if (lettere[i] == c[0])
					{
						b = i;
					}
				}
				z = 0;
			}
			urbani = 0;
			for (z = 0;z < 9;z++)
			{
				if (Castagna[a][b] == Bianchi[z])
				{
					urbani = 1;
				}
			}
			z = 0;
			if (((a == x - 1 && b == y - 1) || (a == x - 1 && b == y + 1)) && urbani == 1)
			{
				for (i = 0; i < 9; i++)
				{
					if ((a == x - 1 && b == y - 1) && Castagna[a][b] == Bianchi[i])
					{
						if (a == 0)
						{
							ContrPromozioneN();
							break;
						}
						else
						{
							Castagna[a][b] = Neri[8];
							Castagna[x][y] = "O";
							urbani = 0;
							break;
						}

					}
				}
				for (i = 0; i < 9; i++)
				{
					if ((a == x - 1 && b == y + 1) && Castagna[a][b] == Bianchi[i] && urbani == 1)
					{
						if (a == 0)
						{
							ContrPromozioneN();
						}
						else
						{
							Castagna[a][b] = Neri[8];
							Castagna[x][y] = "O";
							z = 1;
							break;
						}
					}
				}
			}

			else
			{
				if ((a == x - 1 && b == y) && Castagna[a][b] == "O")
				{
					if (a == 0)
					{
						ContrPromozioneN();
					}
					else
					{
						Castagna[a][b] = Neri[8];
						Castagna[x][y] = "O";
					}
				}
				else
				{
					std::cout << std::endl << "*Mossa non possibile*" << std::endl << std::endl;
					MossaN();
				}
			}




		}
		z = 1;

	}

	void ContrCaselleLibereD() {
		urbani = true;
		i = 0;
		if (q == true) {
			if (y > -1 && y < 9) {
				if (b > y) {
					for (i = y + 1;i < b + 1;i++) {
						for (z = 0;z < 9;z++) {
							if (Castagna[x][i] == Bianchi[z]) {
								urbani = false;
								break;
							}

						}
					}
				}
				if (b < y) {
					for (i = y - 1;i >= b;i--) {
						for (z = 0;z < 9;z++) {

							if (Castagna[x][i] == Bianchi[z]) {
								urbani = false;
								break;
							}


						}
					}
				}
			}
		}
		else if (q == false) {
			if (y > -1 && y < 9) {
				if (b > y) {
					for (i = y + 1;i < b + 1;i++) {
						for (z = 0;z < 9;z++) {
							if (Castagna[x][i] == Neri[z]) {
								urbani = false;
								break;
							}

						}
					}
				}
				if (b < y) {
					for (i = y - 1;i >= b;i--) {
						for (z = 0;z < 9;z++) {

							if (Castagna[x][i] == Neri[z]) {
								urbani = false;
								break;
							}


						}
					}
				}
			}
		}
		i = 0;z = 0;
	}
	
	void ContrMovPossC() {
		urbani = true;
		if(q==true){
		for (i = 0;i < 9;i++) {
			if (Castagna[a][b] == Bianchi[i]) {
				urbani = false;
				std::cout << "il cavallo bianco non può mangiare un pezzo bainco" << std::endl << "inserisci un altra casella" << std::endl;
				MuoviCavalloB();
			}
			}
		}
		else if (q == false) {
			for (i = 0;i < 9;i++) {
				if (Castagna[a][b] == Neri[i]) {
					urbani = false;
					std::cout << "il cavallo bianco non può mangiare un pezzo bainco" << std::endl << "inserisci un altra casella" << std::endl;
					MuoviCavalloN();
				}
			}
		}
		urbani = false;
		if (a == x + 2 && b == y + 1 || a == x - 2 && b == y - 1|| a == x + 2 && b == y - 1 || a == x - 2 && b == y + 1) {
			urbani = true;
		}
		 if (a == x + 1 && b == y + 2 || a == x - 1 && b == y - 2|| a == x + 1 && b == y - 2 || a == x - 1 && b == y + 2) {
			urbani = true;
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
	void MuoviCavalloN() {
		if (Castagna[x][y] == Neri[1] || Castagna[x][y] == Neri[6]) {
			ChiediCasArr();
			ConvertiValArrivo();
			ContrMovPossC();

			if (urbani == true) {
				Castagna[a][b] = Castagna[x][y];
				Castagna[x][y] = Bianchi[9];
			}
		}
	}
	
	void MuoviTorriB() {
		if (Castagna[x][y] == Bianchi[0] || Castagna[x][y] == Bianchi[7]) {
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
				std::cout << "NOOOOOOOOO*******" << '\n' << urbani << '\n';
				MossaB();
			}

		}
	}
	void MuoviTorriN() {
		if (Castagna[x][y] == Neri[0] || Castagna[x][y] == Neri[7]) {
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
	}
	
	void MuoviAlfieriB() {
		if (Castagna[x][y] == Bianchi[2] || Castagna[x][y] == Bianchi[5])
		{
			std::cout << "Dove vuoi muoverlo?" << std::endl;
			while (z == 1)
			{
				std::cin >> c[0] >> a;
				a = a - 1;

				for (i = 0; i < 8; i++)
				{
					if (lettere[i] == c[0])
					{
						b = i;
					}
				}
				z = 0;
			}

			if ((a - x) >= 0)
			{
				r = (a - x);
			}
			else
			{
				r = (a - x) * -1;
			}
			if ((b - y) >= 0)
			{
				l = (b - y);
			}
			else
			{
				l = (b - y) * -1;
			}
			if (r == l)
			{
				for (i = 1;i < 9;i++)
				{
					if (a > x)
					{
						if (b > y)
						{
							r = i;
							l = i;
						}
						else
						{
							r = i;
							l = i * -1;
						}
					}
					if (x > a)
					{
						if (b > y)
						{
							r = i * -1;
							l = i;
						}
						else
						{
							r = i * -1;
							l = i * -1;
						}
					}
					if (x + r != a && y + l != b)
					{
						for (z = 0;z < 9;z++)
						{
							if (Castagna[x + r][y + l] == Bianchi[z] || Castagna[x + r][y + l] == Neri[z])
							{
								std::cout << std::endl << "*Mossa non possibile*" << std::endl;
								MossaB();
							}
						}
					}
					else { break; }
				}
				for (z = 0;z < 9;z++)
				{

					if (Castagna[a][b] == Neri[z])
					{
						urbani = 1;
						break;
					}

				}
				if (urbani == 1 || Castagna[a][b] == "O")
				{
					if (Castagna[x][y] == Bianchi[2])
					{
						Castagna[a][b] = Bianchi[2];
						Castagna[x][y] = "O";
					}
					else
					{
						Castagna[a][b] = Bianchi[5];
						Castagna[x][y] = "O";
					}
				}
				else
				{
					std::cout << std::endl << "*Mossa non possibile*" << std::endl;
					MossaB();
				}
			}
			else {
				std::cout << std::endl << "*Mossa non possibile*" << std::endl;
				MossaB();
			}




		}

	}
	void MuoviAlfieriN() {
		if (Castagna[x][y] == Neri[2] || Castagna[x][y] == Neri[5])
		{
			std::cout << "Dove vuoi muoverlo?" << std::endl;
			while (z == 1)
			{
				std::cin >> c[0] >> a;
				a = a - 1;

				for (i = 0; i < 8; i++)
				{
					if (lettere[i] == c[0])
					{
						b = i;
					}
				}
				z = 0;
			}

			if ((a - x) >= 0)
			{
				r = (a - x);
			}
			else
			{
				r = (a - x) * -1;
			}
			if ((b - y) >= 0)
			{
				l = (b - y);
			}
			else
			{
				l = (b - y) * -1;
			}
			if (r == l)
			{
				for (i = 1;i < 9;i++)
				{
					if (a > x)
					{
						if (b > y)
						{
							r = i;
							l = i;
						}
						else
						{
							r = i;
							l = i * -1;
						}
					}
					if (x > a)
					{
						if (b > y)
						{
							r = i * -1;
							l = i;
						}
						else
						{
							r = i * -1;
							l = i * -1;
						}
					}
					if (x + r != a && y + l != b)
					{
						for (z = 0;z < 9;z++)
						{
							if (Castagna[x + r][y + l] == Bianchi[z] || Castagna[x + r][y + l] == Neri[z])
							{
								std::cout << std::endl << "*Mossa non possibile*" << std::endl;
								MossaN();
							}
						}
					}
					else { break; }
				}
				for (z = 0;z < 9;z++)
				{

					if (Castagna[a][b] == Bianchi[z])
					{
						urbani = 1;
						break;
					}

				}
				if (urbani == 1 || Castagna[a][b] == "O")
				{
					if (Castagna[x][y] == Neri[2])
					{
						Castagna[a][b] = Neri[2];
						Castagna[x][y] = "O";
					}
					else
					{
						Castagna[a][b] = Neri[5];
						Castagna[x][y] = "O";
					}
				}
				else
				{
					std::cout << std::endl << "*Mossa non possibile*" << std::endl;
					MossaN();
				}
			}
			else {
				std::cout << std::endl << "*Mossa non possibile*" << std::endl;
				MossaN();
			}




		}

	}
	void ContrPromozioneB() {
		std::cout << "In cosa vuoi trasformarlo?" << std::endl;
		std::cout << "Regina" << "  scrivere il numero 1" << std::endl;
		std::cout << "Torre" << "  scrivere il numero 2" << std::endl;
		std::cout << "Cavallo" << "  scrivere il numero 3" << std::endl;
		std::cout << "Alfiere" << "  scrivere il numero 4" << std::endl;
		while (z == 0)
		{
			std::cin >> z;
			if (z == 1 || z == 2 || z == 3 || z == 4)
			{
				if (z == 1)
				{
					Castagna[a][b] = Bianchi[4];
					i = 1;
					Castagna[x][y] = "O";
				}
				if (z == 2)
				{
					Castagna[a][b] = Bianchi[0];
					i = 1;
					Castagna[x][y] = "O";
				}
				if (z == 3)
				{
					Castagna[a][b] = Bianchi[1];
					i = 1;
					Castagna[x][y] = "O";
				}
				if (z == 4)
				{
					Castagna[a][b] = Bianchi[2];
					i = 1;
					Castagna[x][y] = "O";
				}
			}
			else
			{
				z = 0;
			}

		}
	}
	void ContrPromozioneN() {
		std::cout << "In cosa vuoi trasformarlo?" << std::endl;
		std::cout << "Regina" << "  scrivere il numero 1" << std::endl;
		std::cout << "Torre" << "  scrivere il numero 2" << std::endl;
		std::cout << "Cavallo" << "  scrivere il numero 3" << std::endl;
		std::cout << "Alfiere" << "  scrivere il numero 4" << std::endl;
		while (z == 0)
		{
			std::cin >> z;
			if (z == 1 || z == 2 || z == 3 || z == 4)
			{
				if (z == 1)
				{
					Castagna[a][b] = Neri[4];
					i = 1;
					Castagna[x][y] = "O";
				}
				if (z == 2)
				{
					Castagna[a][b] = Neri[0];
					i = 1;
					Castagna[x][y] = "O";
				}
				if (z == 3)
				{
					Castagna[a][b] = Neri[1];
					i = 1;
					Castagna[x][y] = "O";
				}
				if (z == 4)
				{
					Castagna[a][b] = Neri[2];
					i = 1;
					Castagna[x][y] = "O";
				}
			}
			else
			{
				z = 0;
			}

		}
	}

