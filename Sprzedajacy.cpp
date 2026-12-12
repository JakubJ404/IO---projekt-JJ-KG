#include <iostream>
#include "Przedmiot.h"
#include <string>
using namespace std;

class Sprzedawca : class uzytkownik

public:

void WystawPrzedmiot(string opis, string tytul, float cena, string kategoria, string stan)
{
    cout << "Opisz swoj przedmiot" << "  ";
    cin >> opis >> " ";
    cout << "Nadaj tytul ogloszeniu" << " ";
    cin >> tytul >> " ";
    cout << "Podaj cene przedmiotu" << " ";
    cin >> cena >> " ";
    cout << "Podaj kategorie przedmiotu" << " ";
    cin >> kategoria >> " ";
    cout << "Jaki jest stan twojego przedmiotu?" >> " ";
    cin >> stan >> " ";
}

void ZarzadzajOfertami()
{
    cout << "Wybierz oferte, ktora chcesz zarzadzac" << " ";
    cin >> IDprzedmiotu >> " ";
    cout << "Jaka akcje chcesz wykonac"
}