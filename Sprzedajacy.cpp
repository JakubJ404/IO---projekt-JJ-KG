#include <iostream>
#include <string>
#include "Sprzedajacy.h"

using namespace std;

void Sprzedawca::WystawPrzedmiot(Przedmiot& przedmiot, const string& nowyOpis, const string& nowyTytul,
    float nowaCena, const string& nowaKategoria, const string& nowyStan)
{
    przedmiot.opis = nowyOpis;
    przedmiot.tytul = nowyTytul;
    przedmiot.cena = nowaCena;
    przedmiot.kategoria = nowaKategoria;
    przedmiot.stan = nowyStan;
}

void Sprzedawca::ZarzadzajOfertami(Przedmiot& przedmiot, string& nowyOpis, string& nowyTytul, float& nowaCena)
{
    int ID;
    string wybor;
    cout << "Wybierz oferte, ktora chcesz zarzadzac: ";
    cin >> ID;
    cout << "Jaka akcje chcesz wykonac: ";
    cin >> wybor;

    if (wybor == "opis") {
        cin.ignore();
        getline(cin, nowyOpis);
        przedmiot.opis = nowyOpis;
    }
    else if (wybor == "tytul") {
        cin.ignore();
        getline(cin, nowyTytul);
        przedmiot.tytul = nowyTytul;
    }
    else if (wybor == "cena") {
        cin >> nowaCena;
        przedmiot.cena = nowaCena;
    }
}