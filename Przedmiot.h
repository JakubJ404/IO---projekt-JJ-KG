#pragma once
#include <string>
using namespace std;


class Przedmiot{
private:
    int IDprzedmiotu;
public:
    string opis;
    string tytul;
    float cena;
    string kategoria;
    string stan;

    int PobierzID() const { return IDprzedmiotu; }
    void AktualizujOpis(string& nowyOpis);
    void ZmienCene(float nowaCena);
};
