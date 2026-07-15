#pragma once
#include <string>

using namespace std;
class Oyuncu;
class Dusman
{
private:
    string isim;
    int can;
    int hasar;

public:
    Dusman(string isim, int can, int hasar);
   

    void BilgileriGoster();
    void HasarAl(int miktar);
    virtual void Saldir(Oyuncu& oyuncu);
    int GetCan();
};