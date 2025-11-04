
#include <iostream>
#include<fstream>
#include<string>
#include"Hayvan.h"
#include "Kedi.h"
#include "Kopek.h"
#include "Kus.h"
#include "Inek.h"
using namespace std;



int main() {
    Kopek a("Duman");
    a.beslen();
    a.uyu();
    a.havla();
    Kopek kopek2("Tomy");
    Kopek kopek3("Atrhur");
    Kopek* kp = new Kopek("John");
    cout<<"Kopek Sayisi:"<< Kopek::getkopekSayisi() << endl;
    delete kp;
    cout << "Kopek Sayisi :" << Kopek::getkopekSayisi()<< endl;


    Kedi b("Saman");
    b.beslen();
    b.uyu();
    b.fareYakala();


    Kus c("Alaca");
    c.beslen();
    c.uyu();
    c.uc();


    Inek i("Simenta");
    i.beslen();
    i.uyu();
    i.otla();


    cout << endl;
    return 0;



}