#include <iostream>
#include <string>
#include "Uzytkownik.h"
#include "Konto.h"
#include "BazaUzytkownikow.h"

string Baza::nazwakonta = "";
string Baza::emailkonta = "";
string Baza::haslokonta = "";
string Baza::adreskonta = "";


using namespace std;

void Uzytkownik::Rejestracja(string& nazwa, string& adres, string& email, string& haslo)
{
	cout << "Podaj nazwê u¿ytkownika" << " ";
	cin >> nazwa;
	cout << "Podaj swój adres" << " ";
	cin >> adres;
	cout << "Podaj swój adres e-mail" << " ";
	cin >> email;
	cout << "Podaj has³o" << " ";
	cin >> haslo;

	Baza::nazwakonta = nazwa;
	Baza::emailkonta = email;
	Baza::haslokonta = haslo;
	Baza::adreskonta = adres;
}
void Uzytkownik::Zaloguj(string& email, string& haslo, bool& status)
{
	cout << "Podaj swój e-mail" << " ";
	cin >> email;
	if (email == Baza::emailkonta) {
		cout << "Podaj swoje has³o" << " ";
		cin >> haslo;
		if (haslo == Baza::haslokonta && !email.empty()) {
			if (!status) {
				cout << "Konto jest zablokowane." << endl;
				return;
			}
			status = true;
			cout << "Zalogowano." << endl;
		}
		else {
			cout << "Bledne haslo" << endl;
		}
	}
	else {
		cout << "Bledny email" << endl;
	}
}

void Uzytkownik::Wyloguj(bool& status)
{
	status = false;
	Uzytkownik::email.clear();
	Uzytkownik::haslo.clear();
	cout << "Wylogowano" << endl;
}