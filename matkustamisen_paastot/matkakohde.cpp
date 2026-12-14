#include "matkakohde.h"

Matkakohde::Matkakohde(string nimi, int lento, int juna)
{
    kaupunginNimi = nimi;
    lentoKm = lento;
    junaKm = juna;
}

string Matkakohde::getKaupunginNimi()
{
    return kaupunginNimi;
}

int Matkakohde::getLentoKm()
{
    return lentoKm;
}

int Matkakohde::getJunaKm()
{
    return junaKm;
}