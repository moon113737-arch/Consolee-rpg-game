#include "Kurt.h"
#include "Oyuncu.h"
#include <iostream>

using namespace std;

Kurt::Kurt()
    : Dusman("Kurt", 160, 35)
{
}

// Constructor bitti.
// Şimdi yeni fonksiyon başlıyor.

void Kurt::Saldir(Oyuncu& oyuncu)
{
    int hasar = 35;
    if (rand() % 100 < 30)

        hasar *= 2;
    cout << "Kurt kritik vurdu!" << endl;

    cout << "Kurt pençesiyle Saldirdi " << endl;
    oyuncu.HasarAl(hasar);
}

