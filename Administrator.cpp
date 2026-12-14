#include <iostream>
#include <string>
#include <vector>
#include "Administrator.h"

using namespace std;

void Administrator::ZarzadzajUzytkownikami(vector<Uzytkownik>& uzytkownicy)
{
	if (uzytkownicy.empty()) {
		cout << "Brak uzytkownikow w bazie." << endl;
		return;
	}

	int wybor = 0;
	cout << "=== ZARZADZANIE UZYTKOWNIKAMI ===" << endl;
	for (size_t i = 0; i < uzytkownicy.size(); ++i) {
		cout << i + 1 << ". " << uzytkownicy[i].nazwa
			<< " (" << uzytkownicy[i].email << ") - Status: "
			<< (uzytkownicy[i].status ? "Aktywny" : "Zablokowany/Nieaktywny") << endl;
	}

	cout << "Wybierz numer uzytkownika (0 aby anulowac): ";
	cin >> wybor;

	if (wybor <= 0 || wybor > static_cast<int>(uzytkownicy.size())) {
		cout << "Anulowano lub niepoprawny numer." << endl;
		return;
	}

	int akcja = 0;
	cout << "1. Zatwierdz uzytkownika" << endl;
	cout << "2. Zablokuj konto" << endl;
	cout << "3. Usun uzytkownika z listy" << endl;
	cout << "Wybierz akcje: ";
	cin >> akcja;

	if (akcja == 1) {
		ZatwierdzUzytkownika(uzytkownicy[wybor - 1]);
	}
	else if (akcja == 2) {
		BlokujKonto(uzytkownicy[wybor - 1]);
	}
	else if (akcja == 3) {
		cout << "Usunieto uzytkownika: " << uzytkownicy[wybor - 1].nazwa << endl;
		uzytkownicy.erase(uzytkownicy.begin() + (wybor - 1));
	}
	else {
		cout << "Nieznana akcja." << endl;
	}
}

void Administrator::BlokujKonto(Uzytkownik& uzytkownik)
{
	uzytkownik.status = false;
	cout << "Konto uzytkownika " << uzytkownik.nazwa << " (" << uzytkownik.email << ") zostalo zablokowane." << endl;
}

void Administrator::ZatwierdzUzytkownika(Uzytkownik& uzytkownik)
{
	uzytkownik.status = true;
	cout << "Uzytkownik " << uzytkownik.nazwa << " (" << uzytkownik.email << ") zostal zatwierdzony i aktywowany." << endl;
}

void Administrator::ZarzadzanieBazaPrzedmiotow(vector<Przedmiot>& przedmioty)
{
	if (przedmioty.empty()) {
		cout << "Baza przedmiotow jest pusta." << endl;
		return;
	}

	int wybor = 0;
	cout << "=== ZARZADZANIE BAZA PRZEDMIOTOW ===" << endl;
	for (size_t i = 0; i < przedmioty.size(); ++i) {
		cout << i + 1 << ". " << przedmioty[i].tytul
			<< " | Cena: " << przedmioty[i].cena << " PLN"
			<< " | Stan: " << przedmioty[i].stan << endl;
	}

	cout << "Wybierz numer przedmiotu (0 aby anulowac): ";
	cin >> wybor;

	if (wybor <= 0 || wybor > static_cast<int>(przedmioty.size())) {
		cout << "Anulowano lub niepoprawny numer." << endl;
		return;
	}

	int akcja = 0;
	cout << "1. Zatwierdz przedmiot" << endl;
	cout << "2. Usun przedmiot z bazy" << endl;
	cout << "Wybierz akcje: ";
	cin >> akcja;

	if (akcja == 1) {
		ZatwierdzPrzedmiot(przedmioty[wybor - 1]);
	}
	else if (akcja == 2) {
		cout << "Usunieto przedmiot: " << przedmioty[wybor - 1].tytul << endl;
		przedmioty.erase(przedmioty.begin() + (wybor - 1));
	}
	else {
		cout << "Nieznana akcja." << endl;
	}
}

void Administrator::ZatwierdzPrzedmiot(Przedmiot& przedmiot)
{
	przedmiot.stan = "Zatwierdzony";
	cout << "Przedmiot \"" << przedmiot.tytul << "\" zostal zatwierdzony do publikacji." << endl;
}