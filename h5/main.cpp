
#include <iostream>
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    // Osoitin

    int a = 5;

    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;

    int *pointerA = &a;

    cout << "Pointterin osoittama osoite on: " << pointerA << endl;
    cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << endl;


    // Referenssi

    int &refA = a;

    cout << "refA osoittaa osoitteeseen: " << &refA << endl;
    cout << "refA:n osoittaman muistipaikan arvo on: " << refA << endl;


    // Uusi muuttuja

    int b = 6;

    refA = b;

    cout << "a:n arvo refA = b jalkeen: " << a << endl;
    cout << "b:n arvo: " << b << endl;


    // Testataan osoittimen vaihtamista

    pointerA = &b;

    cout << "pointerA osoittaa nyt osoitteeseen: " << pointerA << endl;
    cout << "pointerA:n osoittama arvo: " << *pointerA << endl;


    // Olio argumenttina

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);

    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;


    // Referenssi argumenttina

    ClassB &refB = objB;

    ClassA2 objA2(refB);

    objA2.setBinfo("Olion objA2 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2: " << objA2.getBinfo() << endl;

    cout << endl;

    return 0;
}
