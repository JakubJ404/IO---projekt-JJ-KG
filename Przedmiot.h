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

    void AktualizujOpis(const string& nowyOpis);
    void ZmienCene(float nowaCena);
};
