#include "Kedi.h"


Kedi::Kedi(string ad) : Hayvan(ad) {

}
void Kedi::fareYakala() {
	cout << Hayvan::getIsim() << "     Fare yakaliyorr!!!" << endl;
}