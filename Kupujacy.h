#pragma once
#include <vector>
#include "Uzytkownik.h"
#include "Przedmiot.h"

class Kupujacy : public Uzytkownik {
public:
    void PrzegladajPrzedmioty(string opis, float cena, string tytul, string kategoria, string stan);
    bool KupPrzedmiot(std::vector<Przedmiot>& przedmioty);
};