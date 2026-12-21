#include "Przedmiot.h"
#include <iostream>
using namespace std;

void Przedmiot::AktualizujOpis(string& nowyOpis){
    cin >> nowyOpis;
    opis = nowyOpis;
}

void Przedmiot::ZmienCene(float nowaCena){
    cin >> nowaCena;
    cena = nowaCena;
}