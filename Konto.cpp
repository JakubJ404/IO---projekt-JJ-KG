#include <iostream>
#include "Konto.h"
#include "Uzytkownik.h"
using namespace std;

void Konto::AktualizujDane(string& nowaNazwa, string& nowyAdres, string& nowyEmail){
    string wybor;
    cout << "Co chcesz zmienić? " << endl;
    cin >> wybor;
    if(wybor == "nazwa"){
        cin >> nowaNazwa;
        Uzytkownik::nazwa = nowaNazwa;
    }
    else if(wybor == "adres"){
        cin >> nowyAdres;
        Uzytkownik::adres = nowyAdres;
    }
    else if(wybor == "email"){
        cin >> nowyEmail;
        Uzytkownik::email = nowyEmail;
    }
    else{
        cout << "Blad wyboru" << endl;
    }
}