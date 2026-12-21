#include <iostream>
#include <string>
#include "Przedmiot.h"
#include "Sprzedajacy.h"
using namespace std;

void Sprzedawca::WystawPrzedmiot(Przedmiot& przedmiot, string nowyOpis, string nowyTytul, float nowaCena, string nowaKategoria, string nowyStan)
{
	if (!status) {
		cout << "Konto jest zablokowane. Nie mozna wystawic oferty." << endl;
		return;
	}

	cout << "Opisz swoj przedmiot" << "  ";
	cin >> nowyOpis;
	przedmiot.opis = nowyOpis;

	cout << "Nadaj tytul ogloszeniu" << " ";
	cin >> nowyTytul;
	przedmiot.tytul = nowyTytul;

	cout << "Podaj cene przedmiotu" << " ";
	cin >> nowaCena;
	przedmiot.cena = nowaCena;

	cout << "Podaj kategorie przedmiotu" << " ";
	cin >> nowaKategoria;
	przedmiot.kategoria = nowaKategoria;

	cout << "Jaki jest stan twojego przedmiotu?" << " ";
	cin >> nowyStan;
	przedmiot.stan = nowyStan;
}

void Sprzedawca::ZarzadzajOfertami(Przedmiot& przedmiot, string& nowyOpis, string& nowyTytul, float& nowaCena)
{
	int ID;
	string wybor;
	cout << "Wybierz oferte, ktora chcesz zarzadzac" << " ";
	cin >> ID;
	cout << "Jaka akcje chcesz wykonac";
	cin >> wybor;

	if (wybor == "opis") {
		cin >> nowyOpis;
		przedmiot.opis = nowyOpis;
	}
	else if (wybor == "tytul") {
		cin >> nowyTytul;
		przedmiot.tytul = nowyTytul;
	}
	else if (wybor == "cena") {
		cin >> nowaCena;
		przedmiot.cena = nowaCena;
	}
}
