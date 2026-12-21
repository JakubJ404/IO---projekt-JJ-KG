#pragma once
#include <iostream>

using namespace std;

class Koszyk {
private:
    int IDkoszyka;
    int iloscprzedmiotow;
    float lacznykoszt;
public:
    void DodajPrzedmiot(float cena);
    void UsunPrzedmiot(float cena);
    void PrzejdzDoPlatnosci();
};