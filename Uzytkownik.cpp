#include <iostream>
#include <Uzytkownik.h>
#include <Konto.h>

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


}
void Uzytkownik::Zaloguj(string& email, string& haslo, bool& status)
{
	cout << "Podaj swój e-mail" << " ";
	cin >> email;
	// if ktory przechodzi przez baze w poszukiwaniu maila (nowa klasa bazy do zrobienia)
	cout << "Podaj swoje has³o" << " ";
	cin >> haslo;
	status = true;


}
void Uzytkownik::Wyloguj(bool& status)
{
	status = false;
	delete email;
	delete haslo;
}
void Uzytkownik::EdytujProfil(string& nazwa, string& adres, string& email, string& haslo);
{
	string wybor;
	cout << "Wybierz, co chcesz zmieniæ" << " ";
	cin >> wybor;
	if (wybor == "nazwa")
	{
		nazwa = nowaNazwa;
		cin >> nazwa;
	}
	else if (wybor == "adres")
	{
		adres = nowyAdres;
		cin >> adres;
	}
	else if (wybor == "email")
	{
		email = nowyEmail;
		cin >> email;
	}
	else if (wybor == haslo)
	{
		haslo = noweHaslo;
		cin >> haslo;
	}
}