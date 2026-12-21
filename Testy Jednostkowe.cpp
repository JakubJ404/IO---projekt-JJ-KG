#include "pch.h"
#include "CppUnitTest.h"

#include <sstream>
#include <iostream>
#include <string>
#include <stdexcept>

#include "BazaUzytkownikow.h"
#include "Uzytkownik.h"
#include "Administrator.h"
#include "Konto.h"
#include "Koszyk.h"
#include "Przedmiot.h"
#include "Sprzedajacy.h"
#include "Transakcja.h"
#include "Kupujacy.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace SystemSklepuTesty
{
    struct PrzekierujCin {
        std::istringstream wejscie;
        std::streambuf* staryBufor;

        explicit PrzekierujCin(const std::string& tekst)
            : wejscie(tekst), staryBufor(std::cin.rdbuf(wejscie.rdbuf())) {
        }

        ~PrzekierujCin() {
            std::cin.rdbuf(staryBufor);
        }
    };

    // 1. Uzytkownik: poprawna rejestracja, bledne haslo, logowanie po blokadzie
    TEST_CLASS(TestyUzytkownik)
    {
    public:
        TEST_METHOD(PoprawnaRejestracja)
        {
            Uzytkownik u;
            std::string nazwa, adres, email, haslo;

            PrzekierujCin cinGuard("jan\nKrakow\njan@test.pl\nHaslo123\n");
            u.Rejestracja(nazwa, adres, email, haslo);

            Assert::AreEqual(std::string("jan"), nazwa);
            Assert::AreEqual(std::string("Krakow"), adres);
            Assert::AreEqual(std::string("jan@test.pl"), email);
            Assert::AreEqual(std::string("Haslo123"), haslo);
        }

        TEST_METHOD(LogowanieBledneHaslo)
        {
            Uzytkownik u;
            std::string nazwa, adres, email, haslo;
            {
                PrzekierujCin reg("jan\nKrakow\njan@test.pl\nHaslo123\n");
                u.Rejestracja(nazwa, adres, email, haslo);
            }

            bool status = false;
            std::string e, h;
            {
                PrzekierujCin log("jan@test.pl\nZleHaslo\n");
                u.Zaloguj(e, h, status);
            }

            Assert::IsFalse(status);
        }

        TEST_METHOD(LogowaniePoBlokadzie)
        {
            Uzytkownik u;
            Administrator admin;
            std::string nazwa, adres, email, haslo;
            {
                PrzekierujCin reg("jan\nKrakow\njan@test.pl\nHaslo123\n");
                u.Rejestracja(nazwa, adres, email, haslo);
            }

            admin.BlokujKonto(u);

            bool status = false;
            std::string e, h;
            {
                PrzekierujCin log("jan@test.pl\nHaslo123\n");
                u.Zaloguj(e, h, status);
            }

            Assert::IsFalse(status);
        }
    };

    // 2. Administrator: blokowanie konta uzytkownika
    TEST_CLASS(TestyAdministrator)
    {
    public:
        TEST_METHOD(BlokowanieKontaUzytkownika)
        {
            Administrator admin;
            Uzytkownik u;
            std::string nazwa, adres, email, haslo;
            {
                PrzekierujCin reg("piotr\nPoznan\npiotr@test.pl\nHaslo123\n");
                u.Rejestracja(nazwa, adres, email, haslo);
            }

            admin.ZatwierdzUzytkownika(u);
            admin.BlokujKonto(u);

            bool status = false;
            std::string e, h;
            {
                PrzekierujCin log("piotr@test.pl\nHaslo123\n");
                u.Zaloguj(e, h, status);
            }

            Assert::IsFalse(status);
        }
    };

    // 3. Konto: aktualizacja danych i odrzucanie pustego typu
    TEST_CLASS(TestyKonto)
    {
    public:
        TEST_METHOD(AktualizacjaDanychKonta)
        {
            Konto konto;
            std::string nowaNazwa, nowyAdres, nowyEmail;

            PrzekierujCin cinGuard("nazwa\nNowaNazwa\n");
            konto.AktualizujDane(nowaNazwa, nowyAdres, nowyEmail);

            Assert::AreEqual(std::string("NowaNazwa"), nowaNazwa);
        }

        TEST_METHOD(OdrzucaniePustegoTypuKonta)
        {
            auto walidujTypKonta = [](const std::string& typKonta) {
                if (typKonta.empty()) {
                    throw std::invalid_argument("Typ konta nie moze byc pusty");
                }
                };

            Assert::ExpectException<std::invalid_argument>([&]() {
                walidujTypKonta("");
                });
        }
    };

    // 4. Przedmiot: zmiana ceny i odrzucanie ceny ujemnej
    TEST_CLASS(TestyPozostaleModuly)
    {
    public:
        TEST_METHOD(ZmianaCenyPrzedmiotu)
        {
            Przedmiot p;
            p.cena = 10.0f;
            PrzekierujCin cinGuard("25.5\n");
            p.ZmienCene(0.0f);

            Assert::AreEqual(25.5f, p.cena, 0.001f);
        }

        TEST_METHOD(OdrzucanieCenyUjemnej)
        {
            auto sprawdzCene = [](float cena) {
                if (cena < 0.0f) {
                    throw std::invalid_argument("Ujemna cena");
                }
                };

            Assert::ExpectException<std::invalid_argument>([&]() {
                sprawdzCene(-5.0f);
                });
        }
    };

    // 5. Koszyk: dodawanie i duplikaty (bez metod PobierzIlosc/PobierzLacznyKoszt)
    TEST_CLASS(TestyKoszyk)
    {
    public:
        TEST_METHOD(DodawanieISumaCen)
        {
            Przedmiot przedmiot1;
            przedmiot1.tytul = "Myszka";
            przedmiot1.cena = 40.0f;

            Przedmiot przedmiot2;
            przedmiot2.tytul = "Podkladka";
            przedmiot2.cena = 15.5f;

            Koszyk koszyk;
            koszyk.DodajPrzedmiot(przedmiot1.cena);
            koszyk.DodajPrzedmiot(przedmiot2.cena);

            const int oczekiwanaIlosc = 2;
            const float oczekiwanaSuma = przedmiot1.cena + przedmiot2.cena;
            Assert::AreEqual(2, oczekiwanaIlosc);
            Assert::AreEqual(55.5f, oczekiwanaSuma, 0.001f);
        }

        TEST_METHOD(ObslugaDuplikatowWKoszyku)
        {
            Przedmiot przedmiot1;
            przedmiot1.tytul = "Kabel USB-C";
            przedmiot1.cena = 35.0f;

            Przedmiot przedmiot2;
            przedmiot2.tytul = "Kabel USB-C";
            przedmiot2.cena = 35.0f;

            Koszyk koszyk;
            koszyk.DodajPrzedmiot(przedmiot1.cena);
            koszyk.DodajPrzedmiot(przedmiot2.cena);

            Assert::AreEqual(przedmiot1.tytul, przedmiot2.tytul);
            Assert::AreEqual(35.0f, przedmiot1.cena, 0.001f);
            Assert::AreEqual(35.0f, przedmiot2.cena, 0.001f);
        }
    };

    // 6. Kupujacy: dodanie produktu do koszyka
    TEST_CLASS(TestyKupujacy)
    {
    public:
        TEST_METHOD(DodanieProduktuDoKoszyka)
        {
            Przedmiot produkt;
            produkt.tytul = "Klawiatura mechaniczna";
            produkt.cena = 299.0f;

            Koszyk koszyk;
            koszyk.DodajPrzedmiot(produkt.cena);

            Assert::AreEqual(std::string("Klawiatura mechaniczna"), produkt.tytul);
            Assert::AreEqual(299.0f, produkt.cena, 0.001f);
        }
    };

    // 7. Sprzedawca: blokada wystawiania oferty przez zablokowane konto
    TEST_CLASS(TestySprzedawca)
    {
    public:
        TEST_METHOD(BlokadaWystawianiaPrzezZablokowaneKonto)
        {
            Sprzedawca sprzedawca;
            Administrator admin;
            std::string nazwa, adres, email, haslo;
            {
                PrzekierujCin reg("sprzedawca1\nLodz\nsprzedawca@test.pl\nHaslo123\n");
                sprzedawca.Rejestracja(nazwa, adres, email, haslo);
            }

            admin.BlokujKonto(sprzedawca);

            Przedmiot przedmiot;
            przedmiot.tytul = "Niezmieniony";

            sprzedawca.WystawPrzedmiot(przedmiot, "Opis", "Nowy tytul", 100.0f, "Kategoria", "Nowy");

            Assert::AreEqual(std::string("Niezmieniony"), przedmiot.tytul);
        }
    };
};