#include "Silah.h"
Silah ::Silah(string ad, int hasar, int fiyat)

{ 
	this->ad = ad;
	this->hasar = hasar;
	this->fiyat = fiyat;


}

Silah::Silah()
	: ad(""), hasar(0), fiyat(0)
{
}