#include "Oyuncu.h"
#include <iostream>
#include <cstdlib>
#include "Dusman.h"

using namespace std;

Oyuncu::Oyuncu(string isim, int can, int mana, int hasar, int savunma, int kritikSansi)
{
    this->isim = isim;
    this->can = can;
    this->mana = mana;
    this->hasar = hasar;
    this->savunma = savunma;
    this->kritikSansi = kritikSansi;
    this->silah = "Tahta Kilic";
    envanter.push_back(Silah("Tahta Kilic", 20, 0));
    seviye = 1;


    seviye = 1;
    deneyim = 0;
    altin = 0;
    canIksiri = 3;
    manaIksiri = 2;
}

void Oyuncu::BilgileriGoster()

{
    cout << "------------------------" << endl;
    cout << "Oyuncu Bilgileri" << endl;
    cout << "------------------------" << endl;

    cout << "Isim: " << isim << endl;
    cout << "Can: " << can << endl;
    cout << "Mana: " << mana << endl;
    cout << "Silah: " << silah << endl;
    cout << "Hasar: " << hasar << endl;
    cout << "Kritik Sansi: " << kritikSansi << endl;
    cout << "Seviye: " << seviye << endl;
    cout << "Deneyim: " << deneyim << endl;
    cout << "Altin: " << altin << endl;
    cout << "Savunma: " << savunma << endl;
}

int Oyuncu::GetCan()
{
    return can;
}

int Oyuncu::GetMana()
{
    return mana;
}
int Oyuncu::GetAltin()
{
    return altin;
}

int Oyuncu::GetCanIksiri()
{
    return canIksiri;
}

int Oyuncu::GetManaIksiri()
{
    return manaIksiri;
}

void Oyuncu::SetCan(int yeniCan)
{
    can = yeniCan;
}

void Oyuncu::SetMana(int yeniMana)
{
    mana = yeniMana;
}

void Oyuncu::HasarAl(int miktar)
{
    int gercekHasar = miktar - savunma;

    if (gercekHasar < 0)
    {
        gercekHasar = 0;
    }

    can -= gercekHasar;

    if (can < 0)
    {
        can = 0;
    }

    cout << isim << " " << gercekHasar << " hasar aldi." << endl;
    cout << "Kalan can: " << can << endl;
}

void Oyuncu::Iyiles(int miktar)
{
    can += miktar;

    if (can > 100)
    {
        can = 100;
    }

    cout << isim << " iyilesti." << endl;
    cout << "Kalan can: " << can << endl;
}

void Oyuncu::Saldir(Dusman& dusman)
{
    int verilenHasar = hasar + rand() % 11 - 5;

    bool kritikVurdu = false;

    if (rand() % 100 < kritikSansi)
    {
        verilenHasar *= 2;
        kritikVurdu = true;
    }

    cout << isim << " saldirdi!" << endl;

    if (kritikVurdu)
    {
        cout << "KRITIK VURUS!" << endl;
    }

    cout << "Verdigi hasar: " << verilenHasar << endl;

    dusman.HasarAl(verilenHasar);
}

void Oyuncu::OzelSaldiri(Dusman& dusman)
{
    if (mana >= 20)
    {
        mana -= 20;

        int hasarMiktari = hasar * 3;

        dusman.HasarAl(hasarMiktari);

        cout << "Ozel saldiri yapildi!" << endl;
        cout << "Kalan mana: " << mana << endl;
    }
    else
    {
        cout << "Yeterli mana yok!" << endl;
    }
}

void Oyuncu::AltinEkle(int miktar)
{
    altin += miktar;

    cout << isim << " " << miktar << " altin kazandi." << endl;
    cout << "Toplam altin: " << altin << endl;
}
void Oyuncu::AltinHarca(int miktar)
{

    if (altin >=miktar)

  { 
    
        altin -= miktar;

        cout << miktar << " altin harcadin." << endl;
        cout << "Kalan altin: " << altin << endl;
    
    }
    else
    {
        cout << "Yeterli altinin yok!" << endl;
    }




}
void Oyuncu::DeneyimEkle(int miktar)
{
    deneyim += miktar;

    cout << isim << " " << miktar << " deneyim kazandi." << endl;
    cout << "Toplam deneyim: " << deneyim << endl;

    if (deneyim >= 100)
    {
        seviye++;
        deneyim = 0;
        can += 20;
        mana += 10;
        hasar += 5;

        cout << "************************" << endl;
        cout << "SEVIYE ATLADIN!" << endl;
        cout << "Yeni seviye: " << seviye << endl;
        cout << "************************" << endl;
        cout << "Can +20" << endl;
        cout << "Mana +10" << endl;
        cout << "Hasar +5" << endl;
    }
}

void Oyuncu::CanIksiriEkle()
{
    canIksiri++;

    cout << "1 Can Iksiri kazandin!" << endl;
    cout << "Toplam Can Iksiri: " << canIksiri << endl;
}

void Oyuncu::CanIksiriKullan()
{
    if (canIksiri > 0)
    {
        canIksiri--;

        Iyiles(40);

        cout << "Can iksiri kullanildi." << endl;
        cout << "Kalan iksir: " << canIksiri << endl;
    }
    else
    {
        cout << "Can iksirin kalmadi!" << endl;
    }
}

void Oyuncu::ManaIksiriKullan()
{
    if (manaIksiri > 0)
    {
        manaIksiri--;

        mana += 30;

        if (mana > 100)
        {
            mana = 100;
        }

        cout << "Mana iksiri kullanildi." << endl;
        cout << "Kalan mana: " << mana << endl;
        cout << "Kalan mana iksiri: " << manaIksiri << endl;
    }
    else
    {
        cout << "Mana iksirin kalmadi!" << endl;
    }
}
void Oyuncu::SilahDegistir(string yenisilah, int yeniHasar)
{
    silah = yenisilah;
    hasar = yeniHasar;

    cout << "Yeni silah: " << silah << endl;
    cout << "Yeni hasar: " << hasar << endl;
}
void Oyuncu::EnvanteriGoster()
{
    cout << "===== ENVANTER =====" << endl;

    for (int i = 0; i < envanter.size(); i++)
    {
        cout << i + 1 << " - "
            << envanter[i].ad
            << " | Hasar: " << envanter[i].hasar
            << " | Fiyat: " << envanter[i].fiyat
            << endl;
    }
}
void Oyuncu::SilahEkle(string ad, int hasar, int fiyat)
{
    envanter.push_back(Silah(ad, hasar, fiyat));
    cout << ad << " envantere eklendi." << endl;
}
void Oyuncu::SilahKusan()
{
    EnvanteriGoster();
    int secim;

    cout << "Hangi silahi kusanmak istiyorsun: ";
    cin >> secim;
    if (secim >= 1 && secim <= envanter.size())
    {
        silah = envanter[secim - 1].ad;
        hasar = envanter[secim - 1].hasar;

        cout << silah << " kusanildi!" << endl;
        cout << "Yeni hasar: " << hasar << endl;
    }
    else
    {
        cout << "Gecersiz secim!" << endl;
    }
}