#include <iostream>
#include "Przedmiot.h"
#include <string>
#include "Sprzedajacy.h"
using namespace std;

void WystawPrzedmiot(string nowyOpis, string nowyTytul, float nowaCena, string nowaKategoria, string nowyStan)
    {
        cout << "Opisz swoj przedmiot" << "  ";
        cin >> nowyOpis;
        Przedmiot::opis = nowyOpis;
        cout << "Nadaj tytul ogloszeniu" << " ";
        cin >> nowyTytul;
        Przedmiot::tytul = nowyTytul;
        cout << "Podaj cene przedmiotu" << " ";
        cin >> nowaCena;
        Przedmiot::cena = nowaCena;
        cout << "Podaj kategorie przedmiotu" << " ";
        cin >> nowaKategoria;
        Przedmiot::kategoria = nowaKategoria;
        cout << "Jaki jest stan twojego przedmiotu?" << " ";
        cin >> nowyStan;
        Przedmiot::stan = nowyStan;
    }

void ZarzadzajOfertami(string& nowyOpis, string& nowyTytul, float& nowaCena)
    {
        int ID;
        string wybor;
        cout << "Wybierz oferte, ktora chcesz zarzadzac" << " ";
        cin >> ID;
        cout << "Jaka akcje chcesz wykonac";
        cin >> wybor;
        if (wybor == "opis") {
            cin >> nowyOpis;
            Przedmiot::opis = nowyOpis;
        }
        else if (wybor == "tytul") {
            cin >> nowyTytul;
            Przedmiot::tytul = nowyTytul;
        }
        else if (wybor == "cena") {
            cin >> nowaCena;
            Przedmiot::cena = nowaCena;
        }
    };