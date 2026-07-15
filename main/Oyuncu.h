#pragma once
#include <string>
#include <vector>
#include "Silah.h"
using namespace std;

class Dusman;
class Oyuncu
{
private:

    string isim;
    int can;
    int mana;
    int hasar;
    string silah;
    vector<Silah> envanter;
    int kritikSansi;
    int seviye;
    int deneyim;
    int altin;
    int savunma;
    int canIksiri;
    int manaIksiri;


public:

    Oyuncu(string isim,
        int can,
        int mana,
        int hasar,
        int savunma,
        int kritikSansi);

    int GetCan();
    int GetMana();
    int GetCanIksiri();
    int GetManaIksiri();
    int GetAltin();
    void SetCan(int yeniCan);
    void SetMana(int yeniMana);
    void SilahEkle(string ad, int hasar, int fiyat);
   
    void HasarAl(int miktar);
    void Iyiles(int miktar);
    void Saldir(Dusman& dusman);
    void OzelSaldiri(Dusman& dusman);
    void BilgileriGoster();
    void EnvanteriGoster();
    void SilahKusan();
    void AltinEkle(int miktar);
    void AltinHarca(int miktar);
    void DeneyimEkle(int miktar);
    void CanIksiriKullan();
    void CanIksiriEkle();
    void ManaIksiriKullan();
    void SilahDegistir(string yeniSilah, int yeniHasar);
   
    
};