#include <iostream>
#include <string>
#include "Przedmiot.h"
#include "Kupujacy.h"
#include <vector>

using namespace std;

void PrzegladajPrzedmioty(string opis, float cena, string tytul, string kategoria, string stan) {
	cout << "Opis: " << opis << endl;
	cout << "Cena: " << cena << endl;
	cout << "Tytul: " << tytul << endl;
	cout << "Kategoria: " << kategoria << endl;
	cout << "Stan: " << stan << endl;
};

bool KupPrzedmiot(std::vector<Przedmiot>& przedmioty) {
	int wybraneID = 0;
	cout << "Podaj ID przedmiotu, ktory chcesz kupic: ";

    for (size_t i = 0; i < przedmioty.size(); ++i) {
        if (przedmioty[i].PobierzID() == wybraneID) {
            char potwierdzenie;
            cout << "Wybrano: \"" << przedmioty[i].tytul << "\" za "
                << przedmioty[i].cena << " PLN." << endl;
            cout << "Potwierdzasz zakup? (t/n): ";
            cin >> potwierdzenie;

            if (potwierdzenie == 't' || potwierdzenie == 'T') {
                cout << "Zakup zakonczony sukcesem! Kupiles: " << przedmioty[i].tytul << "." << endl;
                przedmioty.erase(przedmioty.begin() + i);
                return true;
            }
            else {
                cout << "Zakup zostal anulowany." << endl;
                return false;
            }
        }
    }

    cout << "Nie znaleziono przedmiotu o podanym ID." << endl;
    return false;
};