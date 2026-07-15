#include "Dusman.h"
#include "Oyuncu.h"
#include <iostream>

using namespace std;

Dusman::Dusman(string isim, int can, int hasar)
{
    this->isim = isim;
    this->can = can;
    this->hasar = hasar;
}

void Dusman::BilgileriGoster()
{
    cout << "------------------------" << endl;
    cout << "Dusman Bilgileri" << endl;
    cout << "------------------------" << endl;

    cout << "Isim: " << isim << endl;
    cout << "Can: " << can << endl;
    cout << "Hasar: " << hasar << endl;
}

void Dusman::HasarAl(int miktar)
{
    can -= miktar;

    if (can < 0)
    {
        can = 0;
    }

    cout << isim << " " << miktar << " hasar aldi." << endl;
    cout << "Kalan can: " << can << endl;
}

void Dusman::Saldir(Oyuncu& oyuncu)
{
    cout << endl;
    cout << isim << " sana saldirdi!" << endl;

    oyuncu.HasarAl(hasar);
}
int Dusman::GetCan()
{
    return can;
}

