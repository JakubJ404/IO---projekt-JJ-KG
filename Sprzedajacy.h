#pragma once
#include <string>
#include "Uzytkownik.h"
#include "Przedmiot.h"

class Sprzedawca : public Uzytkownik {
public:
    void WystawPrzedmiot(Przedmiot& przedmiot, const std::string& nowyOpis, const std::string& nowyTytul,
        float nowaCena, const std::string& nowaKategoria, const std::string& nowyStan);
    void ZarzadzajOfertami(Przedmiot& przedmiot, std::string& nowyOpis, std::string& nowyTytul, float& nowaCena);
};