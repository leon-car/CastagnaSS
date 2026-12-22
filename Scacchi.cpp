#include <iostream>
#include <string>
#include <vector>
#include "Funzioni.hpp"

std::vector<std::string> Bianchi = { "TpB","CpB","ApB","ReB","RgB","AsB","CsB","TsB","PeB","O" };
std::vector<std::string> Neri = { "TpN","CpN","ApN","ReN","RgN","AsN","CsN","TsN","PeN" };
std::vector<std::string> c = { "0"};
std::vector<std::string> v = { "0" };
std::vector<std::string> numeri = { "1","2","3","4","5","6","7","8" };
std::vector<std::string> lettere = { "a","b","c","d","e","f","g","h" };
int i = 0, z = 0,  y = 0, a=0, b=0, l=0, r=0, Nturno=0,x=0;
int contoviviB = 0, contoviviN = 0;

bool urbani = true;
bool q;                       
size_t enorme=0;
std::string Castagna[9][9];

int main()
{
	
		RiempiS();
		MostraCastagna();
		MossaB();
		MostraCastagna();
		MossaN();
	
	return 0;

}
