#pragma once
#include <string>
#include "Koszyk.h"
#include "Uzytkownik.h"

using namespace std;

class Konto : protected Uzytkownik{
private:
    int IDkonta;
    string typkonta;
    string datautworzenia;
    bool zweryfikowane;
    Koszyk koszyk;
public:
    void AktualizujDane(string& nowaNazwa, string& nowyAdres, string& nowyEmail);
};