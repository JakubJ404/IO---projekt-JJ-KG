#include <string>
#include <iostream>
#include <Konto.h>
using namespace std;


class Uzytkownik
{
private:
	int IDuzytkownika;
protected:
	string nazwa;
	string adres;
	string email;
	string status;
	string haslo;
	bool kupujacy;
	bool sprzedajacy;
public:
	void Rejestracja(string& nazwa, string& adres, string& email, string& haslo);
	void Zaloguj(string& email, string& haslo, string& status);
	void Wyloguj(string& status);
	void EdytujProfil(string& nazwa, string& adres, string& email, string& haslo);

};
