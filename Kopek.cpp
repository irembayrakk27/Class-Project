#include "Kopek.h"

int Kopek::kopekSayisi = 0;

//constructor
Kopek::Kopek(string ad) :Hayvan(ad) {
	//Ek yapýlacak isimler de buraya yazýlýr
	kopekSayisi++;
};
//destructor
Kopek::~Kopek() {
	kopekSayisi--;
}
void Kopek::havla() {
	cout << Hayvan::getIsim() << " havliyor!!!" << endl;
};
