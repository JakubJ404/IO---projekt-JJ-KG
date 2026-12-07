#include <string>
#include "Koszyk.h"
#include "Uzytkownik.h"
using namespace std;

class Konto{
private:
    int IDkonta;
    string typkonta;
    date datautworzenia;
    bool zweryfikowane;
    Koszyk koszyk;
public:
    void AktualizujDane(string& nowaNazwa, string& nowyAdres, string& nowyEmail);
};