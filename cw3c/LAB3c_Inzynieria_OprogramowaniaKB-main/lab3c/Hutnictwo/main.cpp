#include <iostream>
#include "Hutnik.h"

int main()
{
    std::cout << "============================================\n";
    std::cout << "   TEST: SYSTEM HUTNICZY\n";
    std::cout << "============================================\n\n";

    std::cout << "--- Test 1: Tworzenie piecow ---\n";
    PiecHutniczy* p1 = new PiecHutniczy("ElektropiecLukowy", "EL-001");
    p1->dodajPalnik("PAL-A1", 5000.0, 420.0, 1800.0);
    p1->dodajPalnik("PAL-A2", 5000.0, 420.0, 1800.0);
    p1->dodajPalnik("PAL-A3", 5000.0, 420.0, 1800.0);

    PiecHutniczy* p2 = new PiecHutniczy("PiecPojemnikowy", "PP-007");
    p2->dodajPalnik("PAL-B1", 3000.0, 260.0, 1600.0);
    p2->dodajPalnik("PAL-B2", 3000.0, 260.0, 1600.0);

    std::cout << "\n--- Test 2: Hutnik i certyfikaty ---\n";
    Hutnik* h1 = new Hutnik("Marek", "Zelazny", "HUT-101");
    h1->certyfikuj("ElektropiecLukowy");
    h1->certyfikuj("PiecPojemnikowy");
    h1->dodajPiec(p1);
    h1->dodajPiec(p2);

    Hutnik* h2 = new Hutnik("Piotr", "Ognisty", "HUT-202");
    h2->certyfikuj("PiecPojemnikowy");
    h2->dodajPiec(p2);

    std::cout << "\n--- Test 3: Zlecenie wytopu ---\n";
    h1->zlecWytop(p1, 8000.0);
    std::cout << "\n";
    h2->zlecWytop(p1, 500.0);

    std::cout << "\n--- Test 4: Raport hutnika ---\n";
    h1->wyswietlDane();

    std::cout << "\n--- Test 5: Koniec zmiany (agregacja) ---\n";
    delete h1;
    std::cout << "Piec EL-001 nadal istnieje: " << p1->getModel() << "\n";

    std::cout << "\n--- Test 6: Zezlomowanie pieca (kompozycja) ---\n";
    delete p1;

    // --- Sprzatanie ---
    std::cout << "\n--- Sprzatanie ---\n";
    delete h2;
    delete p2;

    std::cout << "\n============================================\n";
    std::cout << "   TESTY ZAKONCZONE POMYSLNIE\n";
    std::cout << "============================================\n";
    return 0;
}
