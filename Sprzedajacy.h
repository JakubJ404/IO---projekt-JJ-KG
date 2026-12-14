#include <iostream>
#include <string>
#include "Uzytkownik.h"
using namespace std;

class Sprzedawca : public Uzytkownik {
public:
	void WystawPrzedmiot(string nowyOpis, string nowyTytul, float nowaCena, string nowaKategoria, string nowyStan);
	void ZarzadzajOfertami(string& nowyOpis, string& nowyTytul, float& nowaCena);
};