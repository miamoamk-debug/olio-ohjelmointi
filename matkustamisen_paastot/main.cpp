#include <iostream>
#include <iomanip>
#include <vector>
#include "matkakohde.h"
#include "paastolaskuri.h"
#include <cstdlib>

using namespace std;

int main()
{
    system("chcp 65001 > nul");

    // Luodaan matkakohteet
    vector<Matkakohde> kaupungit = {
        Matkakohde("Tukholma", 1820, 2520),
        Matkakohde("Oslo", 2600, 3600),
        Matkakohde("Kööpenhamina", 2800, 3800),
        Matkakohde("Berliini", 3240, 4600),
        Matkakohde("Pariisi", 4830, 6500),
        Matkakohde("Lontoo", 4690, 6200),
        Matkakohde("Rooma", 5440, 7800),
        Matkakohde("Madrid", 6930, 9500),
        Matkakohde("Praha", 3650, 5600),
        Matkakohde("Varsova", 2860, 6200)
    };

    // Luodaan päästölaskuri
    Paastolaskuri laskuri;

    int valinta;
    int jatketaanko;

    do
    {
    cout << "MATKUSTAMISEN HIILIDIOKSIDIPAASTOT" << endl;
    cout << "==================================" << endl;
    cout << "Valitse matkakohde:" << endl;

    for (int i = 0; i < kaupungit.size(); i++)
    {
        cout << i + 1 << ". "
             << kaupungit[i].getKaupunginNimi() << endl;
    }

    cout << "\nAnna kaupungin numero (1-10): ";
    cin >> valinta;

    if (valinta < 1 || valinta > 10)
    {
        cout << "Virheellinen valinta!" << endl;
        return 0;
    }

    Matkakohde kohde = kaupungit[valinta - 1];

    double lentoPaastot =
        laskuri.laskeLentoPaastot(kohde.getLentoKm());

    double junaPaastot =
        laskuri.laskeJunaPaastot(kohde.getJunaKm());

    double kokoSuomenLento =
        laskuri.laskeKokoSuomenLentoPaastot(kohde.getLentoKm());

    double kokoSuomenJuna =
        laskuri.laskeKokoSuomenJunaPaastot(kohde.getJunaKm());

    cout << fixed << setprecision(2);

    cout << "\nPAASTOVERTAILU: OULU - "
         << kohde.getKaupunginNimi() << " - OULU" << endl;

    cout << "==================================" << endl;

    cout << "\nLENTOKONE" << endl;
    cout << "Matkan pituus: " << kohde.getLentoKm() << " km" << endl;
    cout << "Yksi matkustaja: " << lentoPaastot << " kg CO2e" << endl;
    cout << "Koko Suomen vaesto: "
         << kokoSuomenLento / 1000 << " tonnia CO2e" << endl;

    cout << "\nSAHKOJUNA" << endl;
    cout << "Matkan pituus: " << kohde.getJunaKm() << " km" << endl;
    cout << "Yksi matkustaja: " << junaPaastot << " kg CO2e" << endl;
    cout << "Koko Suomen vaesto: "
         << kokoSuomenJuna / 1000 << " tonnia CO2e" << endl;

    cout << "\nPAASTOJEN EROTUS" << endl;
    cout << "Lentokoneen paastot ovat "
         << lentoPaastot - junaPaastot
         << " kg suuremmat matkustajaa kohden." << endl;

    do
    {
        cout << "\nHaluatko vertailla toista kaupunkia?" << endl;
        cout << "1. Kylla" << endl;
        cout << "2. Ei" << endl;
        cout << "Valintasi: ";
        cin >> jatketaanko;

        if (jatketaanko != 1 && jatketaanko != 2)
        {
            cout << "Virheellinen valinta! Yrita uudelleen." << endl;
        }

    }
    while (jatketaanko != 1 && jatketaanko != 2);

    }
    while (jatketaanko == 1);

    return 0;
}