#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Oyuncu.h"
#include "Goblin.h"
#include "Kurt.h"
#include "Market.h"

using namespace std;
void SavasBaslat(Oyuncu& oyuncu)
{

    Goblin goblin;
    Kurt kurt;

    Dusman* dusman;

    int secilenDusman = rand() % 2;

    if (secilenDusman == 0)
    {
        dusman = &goblin;
        cout << "Karsina bir Goblin cikti!" << endl;
    }
    else
    {
        dusman = &kurt;
        cout << "Karsina bir Kurt cikti!" << endl;
    }

    int secim;
    int envanterSecim;
    bool savastanKacti = false;

    while (oyuncu.GetCan() > 0 &&
        dusman->GetCan() > 0 &&
        !savastanKacti)
    {
        cout << endl;
        cout << "==========================" << endl;
        cout << "         SAVAS" << endl;
        cout << "==========================" << endl;

        cout << "Can        : " << oyuncu.GetCan() << endl;
        cout << "Mana       : " << oyuncu.GetMana() << endl;
        cout << "Can Iksiri : " << oyuncu.GetCanIksiri() << endl;
        cout << "Dusman Can : " << dusman->GetCan() << endl;

        cout << endl;
        cout << "1 - Saldir" << endl;
        cout << "2 - Ozel Saldiri" << endl;
        cout << "3 - Envanter" << endl;
        cout << "4 - Kac" << endl;
        cout << "Secimin: ";
        cin >> secim;

        switch (secim)
        {
        case 1:
            oyuncu.Saldir(*dusman);
            break;

        case 2:
            oyuncu.OzelSaldiri(*dusman);
            break;

        case 3:
            cout << "1 - Can Iksiri" << endl;
            cout << "2 - Mana Iksiri" << endl;
            cin >> envanterSecim;

            if (envanterSecim == 1)
                oyuncu.CanIksiriKullan();
            else if (envanterSecim == 2)
                oyuncu.ManaIksiriKullan();

            break;

        case 4:
            if (rand() % 100 < 60)
            {
                cout << "Kacmayi basardin!" << endl;
                savastanKacti = true;
            }
            else
            {
                cout << "Kacamadin!" << endl;
            }
            break;
        }

        if (dusman->GetCan() > 0 && !savastanKacti)
            dusman->Saldir(oyuncu);
    }

    if (!savastanKacti && oyuncu.GetCan() > 0)
    {
        cout << "Dusmani yendin!" << endl;

        oyuncu.DeneyimEkle(50);

        int loot = rand() % 100;

        if (loot < 40)
            oyuncu.AltinEkle(25);
        else if (loot < 70)
            oyuncu.CanIksiriEkle();
        else if (loot < 90)
            oyuncu.SilahEkle("Demir Kilic", 30, 60);
    }
}
int main()
{
    srand(time(0));

    // Oyuncu oluştur
    Oyuncu oyuncu("Oguzhan", 100, 50, 20, 8, 15);
   
    Market market;
    bool oyunDevam = true;
    int anaSecim;
    while (oyunDevam)
    {
        cout << endl;
        cout << "===== ANA MENU =====" << endl;
        cout << "1 - Savasa Git" << endl;
        cout << "2 - Market" << endl;
        cout << "3 - Oyuncu Bilgileri" << endl;
        cout << "4 - Envanter" << endl;
        cout << "5 - Oyundan Cik" << endl;
        cout << "Secimin: ";
        cin >> anaSecim;

        switch (anaSecim)
        {
        case 1:
            SavasBaslat(oyuncu);
            break;
        case 2:
            market.Ac(oyuncu);
            break;
        case 3:
            oyuncu.BilgileriGoster();
            break;
        case 4:
            oyuncu.EnvanteriGoster();
            break;

        case 5:
            cout << "Oyun kapatiliyor..." << endl;
            oyunDevam = false;
            break;

        default:
            cout << "Gecersiz secim!" << endl;
            break;
        }

        
    }
    // Düşmanlar
    Goblin goblin;
    Kurt kurt;

    Dusman* dusman;

    int secilenDusman = rand() % 2;

    if (secilenDusman == 0)
    {
        dusman = &goblin;
        cout << "Karsina bir Goblin cikti!" << endl;
    }
    else
    {
        dusman = &kurt;
        cout << "Karsina bir Kurt cikti!" << endl;
    }

    int secim;
    int envanterSecim;
    bool savastanKacti = false;

    // Savaş döngüsü
    while (oyuncu.GetCan() > 0 &&
        dusman->GetCan() > 0 &&
        !savastanKacti)
    {
        cout << endl;
        cout << "==========================" << endl;
        cout << "         SAVAS" << endl;
        cout << "==========================" << endl;

        cout << "Can        : " << oyuncu.GetCan() << endl;
        cout << "Mana       : " << oyuncu.GetMana() << endl;
        cout << "Can Iksiri : " << oyuncu.GetCanIksiri() << endl;
        cout << "Dusman Can : " << dusman->GetCan() << endl;

        cout << endl;
        cout << "1 - Saldir" << endl;
        cout << "2 - Ozel Saldiri" << endl;
        cout << "3 - Envanter" << endl;
        cout << "4 - Kac" << endl;
        cout << "Secimin: ";
        cin >> secim;

        switch (secim)
        {
        case 1:
            oyuncu.Saldir(*dusman);
            break;

        case 2:
            oyuncu.OzelSaldiri(*dusman);
            break;

        case 3:
            cout << endl;
            cout << "===== ENVANTER =====" << endl;
            cout << "1 - Can Iksiri" << endl;
            cout << "2 - Mana Iksiri" << endl;
            cout << "Secimin: ";
            cin >> envanterSecim;

            switch (envanterSecim)
            {
            case 1:
                oyuncu.CanIksiriKullan();
                break;

            case 2:
                oyuncu.ManaIksiriKullan();
                break;

            default:
                cout << "Gecersiz envanter secimi!" << endl;
                break;
            }

            break;

        case 4:
        {
            int kacis = rand() % 100;

            if (kacis < 60)
            {
                cout << "Kacmayi basardin!" << endl;
                savastanKacti = true;
            }
            else
            {
                cout << "Kacamadin!" << endl;
            }

            break;
        }

        default:
            cout << "Gecersiz secim!" << endl;
            continue;
        }

        // Düşman ölmediyse saldırır
        if (dusman->GetCan() > 0 && !savastanKacti)
        {
            cout << endl;
            dusman->Saldir(oyuncu);
        }
    }

    cout << endl;
    cout << "==========================" << endl;

    if (savastanKacti)
    {
        cout << "Savastan kactin." << endl;
    }
    else if (oyuncu.GetCan() > 0)
    {
        cout << "TEBRIKLER!" << endl;
        cout << "Dusmani yendin!" << endl;

        oyuncu.DeneyimEkle(50);

        int loot = rand() % 100;

        if (loot < 40)
        {
            cout << "25 altin buldun!" << endl;
            oyuncu.AltinEkle(25);
        }
        else if (loot < 70)
        {
            oyuncu.CanIksiriEkle();
        }
        else if (loot < 90)
        {
            cout << "Demir Kilic buldun!" << endl;
            oyuncu.SilahEkle("Demir Kilic", 30, 60);
        }
        else
        {
            cout << "Hicbir sey bulamadin." << endl;
        }
    }
    else
    {
        cout << "Kaybettin..." << endl;
    }

    cout << endl;
    cout << "===== OYUNCU =====" << endl;
    oyuncu.BilgileriGoster();

    return 0;
}