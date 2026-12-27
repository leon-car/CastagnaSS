#include <iostream>
#include <vector>
#include <string>
#include "Funzioni.hpp"

std::vector<std::string> ViviB;;std::vector<std::string> ViviN;
std::vector<std::string> MortiB;std::vector<std::string> MortiN;


void Scanner() {
      RiempieMostraVivi();
        
	
}
void RiempieMostraVivi(){
		if (Nturno > 2) {

		enorme = ViviB.size();
		std::cout << enorme << "  nga   " << ViviB.size() << '\n';
	}
		if (q == true) {                                          //parte del codice dedicato a riempire 
			ViviB.clear();                                        //i vivi
			ViviB.shrink_to_fit();
			MortiB.clear();
			MortiB.shrink_to_fit();
		}
		if (q == false) {
			ViviN.clear();
			ViviN.shrink_to_fit();
			MortiN.clear();
			MortiN.shrink_to_fit();
		}
	if (q == 1) {
		for (i = 0;i < 8;i++) {                                    
			for (a = 0;a < 8;a++) {
				for (z = 0;z < 9;z++) {
					if (Castagna[i][a] == Bianchi[z]) {
						ViviB.push_back(Bianchi[z]);
						contoviviB++;
				
					}
				}
			}
		}
	}
	
	if (q == 0) {
		for (i = 0;i < 8;i++) {            
			for (a = 0;a < 8;a++) {
				for (z = 0;z < 9;z++) {               

					if (Castagna[i][a] == Neri[z]) {
						ViviN.push_back(Neri[z]);
						contoviviN++;
					}
				}
			}
		}
	}

	if (q==1)
	{
		for (i = 0;i < 8;i++)
		{
			for (z = 0; z < ViviB.size();z++)
			{
				if (ViviB[z] == Bianchi[i])
				{
					urbani = true;
					break;
				}
			}
			if (urbani == false)
			{
				MortiB.push_back(Bianchi[i]);
			}
			urbani = false;
		}

	}
	if (!MortiB.empty())
	{
		std::cout << "I morti bianchi sono";
		for (i = 0;i < MortiB.size();i++)
		{
			std::cout << MortiB[i];
		}
		std::cout << '\n';
	}
	if (q == 1) {
		std::cout <<contoviviB<< "I pezzi del bianco che sono ancora vivi sono: " << '\n';
		for (i = 0;i <contoviviB;i++) {
			std::cout << ViviB[i] << " ";
		}
		std::cout << '\n';
	}
	if (q == 0) {
		std::cout<<contoviviN << "I pezzi del nero che sono ancora vivi sono: " << '\n';
		for (i = 0;i < contoviviN;i++) {
			std::cout << ViviN[i] << " ";
		}
		std::cout << '\n';
	}
	contoviviB = 0;
	contoviviN = 0;
}
