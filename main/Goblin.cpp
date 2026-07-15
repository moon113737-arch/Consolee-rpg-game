#include "Goblin.h"
#include "Oyuncu.h"
#include <iostream>

using namespace std;

Goblin::Goblin()
    : Dusman("Goblin", 80, 15)
{
}
void Goblin::Saldir(Oyuncu& oyuncu)
{
    int hasar = 15;

    if (rand() % 100 < 20)
    {
        hasar *= 2;
        cout << "Goblin kritik vurdu!" << endl;
    }

    cout << "Goblin hanceriyle saldirdi!" << endl;

    oyuncu.HasarAl(hasar);
}
