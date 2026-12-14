#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Uzytkownik.h"
#include "Przedmiot.h"

class Administrator : public Uzytkownik {
public:
	void ZarzadzajUzytkownikami(std::vector<Uzytkownik>& uzytkownicy);
	void BlokujKonto(Uzytkownik& uzytkownik);
	void ZarzadzanieBazaPrzedmiotow(std::vector<Przedmiot>& przedmioty);
	void ZatwierdzPrzedmiot(Przedmiot& przedmiot);
	void ZatwierdzUzytkownika(Uzytkownik& uzytkownik);
};