#include <iostream>
#include <string>
#include "Transakcja.h"

using namespace std;

void Transakcja::PotwierdzeniePlatnosci(int IDtransakcji, float kwota, string statustransakcji, string metodaplatnosci, string data) {
	cout << "=== POTWIERDZENIE PLATNOSCI ===" << endl;
	cout << "ID transakcji: " << IDtransakcji << endl;
	cout << "Kwota: " << kwota << " PLN" << endl;
	cout << "Metoda platnosci: " << metodaplatnosci << endl;
	cout << "Status transakcji: " << statustransakcji << endl;
	cout << "Data transakcji: " << data << endl;
}

void Transakcja::AnulujZamowienie(int IDtransakcji, string statustransakcji) {
	if (statustransakcji == "Oplacona") {
		cout << "Nie mozna anulowac oplaconej transakcji o ID " << IDtransakcji << "." << endl;
		return;
	}
	statustransakcji = "Anulowana";
	cout << "Zamowenie o ID " << IDtransakcji << " zostalo anulowane." << endl;
}
