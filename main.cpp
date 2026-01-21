#include "include/Fahrzeug.h"
#include "include/FahrzeugTyp.h"
#include "include/Auto.h"
#include "include/Flugzeug.h"
#include <iostream>

#include "include/LKW.h"
#include "include/Motorrad.h"
#include "include/Zug.h"

using namespace std;

int main() {
    char auswahl;
    cout << "---------------------------------------" << endl;
    cout << "Willkommen bei unserem Leasing Programm" << endl;
    cout << "---------------------------------------" << endl;

do {
    cout << "Über welche Leasing Fahrzeuge möchtest du mehr erfahren?" << endl;
    cout << "1. Pkw´s" << endl;
    cout << "2. Flugzeuge" << endl;
    cout << "3. Motorräder" << endl;
    cout << "4. Zug" << endl;
    cout << "5. Lkw" << endl;
    cout << "q -> beenden" << endl;
    cin >> auswahl;


        switch (auswahl) {
            case '1': {
                Fahrzeug* a = new Auto("BMW", "X3", 2018, 250, "Straße");
                a->ausgabe();
                cout << endl;
                break;
            }
            case '2': {
                Fahrzeug* f = new Flugzeug("Cessna", "Citation CJ4", 2019, 3400, "Luft");
                f->ausgabe();
                cout << endl;
                break;
            }
            case '3': {
                Fahrzeug* m = new Motorrad("BMW", "S 1000 XR", 2020, 165, "Straße");
                m->ausgabe();
                cout << endl;
                break;
            }
            case '4': {
                Fahrzeug* z = new Zug("Siemens", "Vectron MS", 2020, 8750, "Schiene");
                z->ausgabe();
                cout << endl;
                break;
            }case '5': {
                Fahrzeug* l = new Lkw("MAN", "TGX 18.510", 2020, 510, "Straße");
                l->ausgabe();
                cout << endl;
                break;
            }case 'q': {
                cout << "Besuchen Sie uns bald wieder!" << endl;
                break;
            }

        }

    } while (auswahl != 'q');

    return 0;
}