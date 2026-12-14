#ifndef MATKAKOHDE_H
#define MATKAKOHDE_H

#include <string>
    using namespace std;

class Matkakohde
{
private:
    string kaupunginNimi;
    int lentoKm;
    int junaKm;

public:
    Matkakohde(string nimi, int lento, int juna);

    string getKaupunginNimi();
    int getLentoKm();
    int getJunaKm();
};

#endif // MATKAKOHDE_H