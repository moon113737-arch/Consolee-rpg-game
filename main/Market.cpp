#include "Market.h"
#include "Oyuncu.h"
#include <iostream>

using namespace std;

void Market::Ac(Oyuncu& oyuncu)
{
    int secim;
    cout << "===== MARKET =====" << endl;
    cout << "Altinin: " << oyuncu.GetAltin() << endl;
    cout << endl;

    cout << "1 - Can Iksiri (20 Altin)" << endl;
    cout << "2 - Mana Iksiri (15 Altin)" << endl;
    cout << "3 - Demir Kilic (60 Altin)" << endl;
    cout << "4 - Cikis" << endl;
    cout << "Secimin: ";
    bool marketAcik = true;

    while (marketAcik)
    {
        cin >> secim;

        switch (secim)
        {
        case 1:

            if (oyuncu.GetAltin() >= 20)
            {
                oyuncu.AltinHarca(20);
                oyuncu.CanIksiriEkle();
            }
            else
            {
                cout << "Yeterli altinin yok!" << endl;
            }

            break;

        case 2:

            if (oyuncu.GetAltin() >= 15)
            {
                oyuncu.AltinHarca(15);
                // Mana iksiri eklenecek
            }
            else
            {
                cout << "Yeterli altinin yok!" << endl;
            }

            break;

        case 3:

            if (oyuncu.GetAltin() >= 60)
            {
                oyuncu.AltinHarca(60);
                oyuncu.SilahEkle("Demir Kilic", 30, 60);

                cout << "Demir Kilic envantere eklendi!" << endl;
            }
            else
            {
                cout << "Yeterli altinin yok!" << endl;
            }

            break;
        case 4:

            cout << "Marketten cikiliyor..." << endl;
            marketAcik = false;
            break;

        default:

            cout << "Gecersiz secim!" << endl;
            break;
        }

    }
}

