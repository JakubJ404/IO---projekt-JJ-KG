#pragma once
#include <iostream>
#include <string>
#include "Uzytkownik.h"
#include "Przedmiot.h"
using namespace std;

class Sprzedawca : public Uzytkownik {
public:
	void WystawPrzedmiot(Przedmiot& przedmiot, string nowyOpis, string nowyTytul, float nowaCena, string nowaKategoria, string nowyStan);
	void ZarzadzajOfertami(Przedmiot& przedmiot, string& nowyOpis, string& nowyTytul, float& nowaCena);
};
