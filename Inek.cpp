#include "Inek.h"
Inek::Inek(string ad) :Hayvan(ad) {

};

void Inek::otla() {
	cout << Hayvan::getIsim() << " \n" << " otluyor" << endl;
}