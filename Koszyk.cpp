#include "Koszyk.h"
#include <iostream>
using namespace std;

void Koszyk::DodajPrzedmiot(float cena){
    ++iloscprzedmiotow;
    lacznykoszt += cena;
}
void Koszyk::UsunPrzedmiot(float cena){
    --iloscprzedmiotow;
    lacznykoszt -= cena;
}
void Koszyk::PrzejdzDoPlatnosci(){
    cout << "Przechodzenie do platnosci (koszt: " << lacznykoszt << ")" << endl;
}
