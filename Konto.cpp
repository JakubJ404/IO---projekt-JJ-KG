#include <iostream>
#include "Konto.h"
using namespace std;

void Konto::AktualizujKonto(string& nowaNazwa, string& nowyAdres, string& nowyEmail){
    string wybor;
    cout << "Co chcesz zmienić? " << endl;
    cin >> wybor;
    if(wybor == "nazwa"){
        cin >> nowaNazwa;
        nazwa = nowaNazwa;
    }
    else if(wybor == "adres"){
        cin >> nowyAdres;
        adres = nowyAdres;
    }
    else if(wybor == "email"){
        cin >> nowyEmail;
        emial = nowyEmail;
    }
    else{
        cout << "Blad wyboru" << endl;
    }
}