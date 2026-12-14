#ifndef PAASTOLASKURI_H
#define PAASTOLASKURI_H

class Paastolaskuri
{
private:
    double lentokoneenPaastokerroin;
    double junanPaastokerroin;
    int suomenVaesto;

public:
    Paastolaskuri();

    double laskeLentoPaastot(int matkaKm);
    double laskeJunaPaastot(int matkaKm);

    double laskeKokoSuomenLentoPaastot(int matkaKm);
    double laskeKokoSuomenJunaPaastot(int matkaKm);
};

#endif // PAASTOLASKURI_H