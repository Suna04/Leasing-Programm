//
// Created by Maximilian Timonin on 21.01.26.
//
// Die # sind eine Prüfung
/* Wennn eine Header Datei mehrmals inkludiert wird (direkt oder indirekt) hast du plötzlich
 * klassen doppelt definiert
 * enums mehrfach vorhanden
 * compiler fehler ohne ende
 */

#ifndef OBJEKTORIENTIERUNGLEASING_AUTO_H // "Wenn Fahrzeug noch nicht exestiert"
#define OBJEKTORIENTIERUNGLEASING_AUTO_H // "dann merke dir: Auto exestiert jetzt"
#include "Fahrzeug.h"

class Auto : public Fahrzeug {
public:
    Auto(string hersteller, string model, int baujahr, int ps, string position) : Fahrzeug (hersteller, model, baujahr, ps, position){};

};
#endif //OBJEKTORIENTIERUNGLEASING_AUTO_H // Ende dieser Prüfung