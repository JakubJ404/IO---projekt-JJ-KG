#include "Przedmiot.h"
#include <iostream>
using namespace std;

void Przedmiot::AktualizujOpis(const string& nowyOpis){
    opis = nowyOpis;
}

void Przedmiot::ZmienCene(float nowaCena){
    cena = nowaCena;
}