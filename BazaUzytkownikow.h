#pragma once
#include <iostream>
#include <string>
using namespace std;

class Baza {
private:
	static string nazwakonta;
	static string emailkonta;
	static string haslokonta;
	static string adreskonta;

	friend class Uzytkownik;
};