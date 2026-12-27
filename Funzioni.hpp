#pragma once   //serve per dire al programma di leggere sto file solo 1 volta 
#include <string>      //in teoria a noi non serviva ma volevo evitare errori senza(pragma once)
#include <vector>
#include <iostream>
extern std::string Castagna[9][9];
extern std::vector<std::string> Bianchi;
extern std::vector<std::string> Neri;
extern std::vector<std::string> c;
extern std::vector<std::string> v;
extern std::vector<std::string> numeri ;
extern std::vector<std::string> lettere;
extern bool q;
extern int i, z,  y, a, b,l,r, contoviviB , contoviviN,Nturno,x;
extern char O;
extern bool urbani;

extern size_t enorme;
void RiempiS();
void MostraCastagna();
void MostraPB(); void MostraPN();
void	ConvertiValori();void ConvertiValArrivo();
void ControlloMossaB();void ControllaMossaN();void ContrMovPossC();
void MossaB(); void MossaN();
void MuoviTorriB();void MuoviTorriN();
void ContrCaselleLibereV(); void ContrCaselleLibereD(); 
void MuoviPedoneB();void ContrPromozioneB();	void ContrPromozioneN();void MossaPedoneN();
void MuoviCavalloB(); void MuoviCavalloN();
void MuoviAlfieriB(); void MuoviAlfieriN();

void MuoviAlfieriB();void MuoviAlfieriN();
//da qui in poi solo funzioni dello scanner
void Scanner();
  void RiempieMostraVivi();
	  void ScannerPosizionePezzi();