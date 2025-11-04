#pragma once
#include "Hayvan.h"
#include "Kopek.h"

class Kopek : public Hayvan {
public:
	Kopek(string ad);
	void havla();
	~Kopek();
	static int getkopekSayisi() {
		return kopekSayisi;
	}

private:
	static int kopekSayisi;
};
