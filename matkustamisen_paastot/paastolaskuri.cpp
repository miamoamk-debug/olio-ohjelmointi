#include "paastolaskuri.h"

Paastolaskuri::Paastolaskuri()
{
    lentokoneenPaastokerroin = 0.13;
    junanPaastokerroin = 0.02;
    suomenVaesto = 5652881;
}

double Paastolaskuri::laskeLentoPaastot(int matkaKm)
{
    return matkaKm * lentokoneenPaastokerroin;
}

double Paastolaskuri::laskeJunaPaastot(int matkaKm)
{
    return matkaKm * junanPaastokerroin;
}

double Paastolaskuri::laskeKokoSuomenLentoPaastot(int matkaKm)
{
    return laskeLentoPaastot(matkaKm) * suomenVaesto;
}

double Paastolaskuri::laskeKokoSuomenJunaPaastot(int matkaKm)
{
    return laskeJunaPaastot(matkaKm) * suomenVaesto;
}