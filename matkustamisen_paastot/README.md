Matkustamisen hiilidioksidipäästöt

Sovelluksen tarkoitus

Tein C++-ohjelman, jolla voi vertailla lentokoneella ja sähköjunalla matkustamisen aiheuttamia hiilidioksidipäästöjä.

Lähtöpaikkana on Oulu. Käyttäjä voi valita matkakohteeksi yhden kymmenestä eurooppalaisesta pääkaupungista. Ohjelma laskee edestakaisen matkan päästöt.

Ohjelma näyttää päästöt yhdelle matkustajalle sekä koko Suomen väestölle. Lisäksi ohjelma laskee lentokoneen ja junan päästöjen erotuksen.

Käyttäjä voi vertailla useampia kaupunkeja saman ohjelman aikana.

Ohjelmassa käytetyt tiedot

Lentokoneen päästökerroin on 0,13 kg CO2e matkustajakilometriä kohden.

Sähköjunan päästökerroin on 0,02 kg CO2e matkustajakilometriä kohden.

Suomen väkiluku on 5 652 881 henkilöä.

Lähtöpaikka on Oulu ja matkat ovat edestakaisia.

Ohjelman luokat

Ohjelmassa on kaksi omaa luokkaa, Matkakohde ja Paastolaskuri.

Matkakohde

Matkakohde-luokkaan tallennetaan kaupungin nimi sekä lento- ja junamatkan pituudet.

Luokan muuttujat ovat kaupunginNimi, lentoKm ja junaKm.

Luokassa on konstruktori, jolla matkakohteen tiedot asetetaan. Lisäksi siinä on kolme get-funktiota, joilla tietoja voidaan hakea.

Paastolaskuri

Paastolaskuri-luokan tehtävänä on laskea matkustamisesta aiheutuvat päästöt.

Luokan muuttujat ovat lentokoneenPaastokerroin, junanPaastokerroin ja suomenVaesto.

Luokassa on funktiot, joilla lasketaan lentokoneen ja junan päästöt yhdelle matkustajalle sekä koko Suomen väestölle.

Luokkakaaviot

Matkakohde

Matkakohde

Muuttujat
kaupunginNimi : string
lentoKm : int
junaKm : int

Funktiot
Matkakohde(nimi, lento, juna)
getKaupunginNimi()
getLentoKm()
getJunaKm()


Paastolaskuri

Paastolaskuri

Muuttujat
lentokoneenPaastokerroin : double
junanPaastokerroin : double
suomenVaesto : int

Funktiot
Paastolaskuri()
laskeLentoPaastot()
laskeJunaPaastot()
laskeKokoSuomenLentoPaastot()
laskeKokoSuomenJunaPaastot()


Ohjelman testaus

Testasin ohjelmaa valitsemalla eri matkakohteita. Ohjelma laskee päästöt valitun kaupungin mukaan ja antaa mahdollisuuden jatkaa seuraavan kaupungin vertailuun.

Ohjelman tulostuksesta on liitetty kuvakaappaus, jossa matkakohteena on Oslo.

Ohjelman kuvakaappaus

![Ohjelman tulostus – Oslo](kuvakaappaus_oslo.png)


Käytetyt työkalut ja tekniikat

C++
Qt Creator
Luokat ja oliot
Jäsenmuuttujat ja jäsenfunktiot
vector
do-while-toistorakenne
