#pragma once
#include <iostream>
#include <string>
using namespace std;

class Transakcja {
private:
	int IDtransakcji;
	float kwota;
	string statustransakcji;
	string metodaplatnosci;
public:
	string data;

	void PotwierdzeniePlatnosci(int IDtransakcji, float kwota, string statustransakcji, string metodaplatnosci, string data);
	void AnulujZamowienie(int IDtransakcji, string statustransakcji);
};