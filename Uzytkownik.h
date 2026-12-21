#pragma once
#include <string>
#include <iostream>
using namespace std;

class Konto;

class Uzytkownik
{
private:
	int IDuzytkownika;
protected:
	string nazwa;
	string adres;
	string email;
	bool status;
	string haslo;
	bool kupujacy;
	bool sprzedajacy;

	friend class Konto;
	friend class Administrator;
public:
	void Rejestracja(string& nazwa, string& adres, string& email, string& haslo);
	void Zaloguj(string& email, string& haslo, bool& status);
	void Wyloguj(bool& status);
};
