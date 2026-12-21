#pragma once
#include <iostream>

using namespace std;

class Koszyk {
private:
    int IDkoszyka = 0;
    int iloscprzedmiotow = 0;
    float lacznykoszt = 0.0f;
public:
    void DodajPrzedmiot(float cena);
    void UsunPrzedmiot(float cena);
    void PrzejdzDoPlatnosci();

    int PobierzIlosc() const { return iloscprzedmiotow; }
    float PobierzLacznyKoszt() const { return lacznykoszt; }
};
