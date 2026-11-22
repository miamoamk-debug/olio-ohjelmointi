#include <windows.h>
#include "animal.h"
#include "dog.h"

using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    {
        Animal animal;
        animal.callOut();
    }

    {
        Dog dog;
        dog.callOut();
    }

    return 0;
}