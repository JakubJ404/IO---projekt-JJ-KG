#include <iostream>
#include <string>

using namespace std;

class Transakcja{
    private:
    int IDtransakcji;
    float kwota;
    string statustransakcji;
    string metodaplatnosci;
public:
    date data;
    void PotwierdzeniePlatnosci(int IDtransakcji, float kwota, string statustransakcji, string metodaplatnosci)
    void AnulujZamowienie(int IDtransakcji, string statustransakcji)

}

