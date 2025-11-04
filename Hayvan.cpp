#include "Hayvan.h"


Hayvan::Hayvan(string ad) {
	Hayvan::isim = ad;
}
void Hayvan::beslen() {
	cout << Hayvan::isim << "\n" << "besleniyorr..." << endl;
}
void Hayvan::uyu() {
	cout << Hayvan::isim << "\n" << "uyuyor..." << endl;
}
void Hayvan::setIsim(string ad) {
	Hayvan::isim = ad;
}
string Hayvan::getIsim() {
	return Hayvan::isim ;
}