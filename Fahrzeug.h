//
// Created by Maximilian Timonin on 21.01.26.
//

#ifndef OBJEKTORIENTIERUNGLEASING_FAHRZEUGE_H
#define OBJEKTORIENTIERUNGLEASING_FAHRZEUGE_H
#include "FahrzeugTyp.h"
#include <string>
using namespace std;


class Fahrzeug {
protected:
    FahrzeugTyp typ;
    string hersteller;
    string model;
    int baujahr;
    int ps;
    string position; // Für den Verkehr, Flugzeug = Luft, Zug = Gleise, Auto = Straße;

public:
    //Konstruktor
    Fahrzeug();
    Fahrzeug(FahrzeugTyp typ);
    Fahrzeug(string hersteller, string model, int baujahr, int ps, string position);

    //Setter zum verändern des Wertes
    void setHersteller(string hersteller);
    void setModel(string model);
    void setBaujahr(int baujahr);
    void setPS(int ps);
    void setPosition(string position);

    //Getter zum abrufen der Werte, da sie sonst nicht abrufbar wären, da privat
    string getHersteller();
    string getModel();
    int getBaujahr();
    int getPS();
    string getPosition();
    FahrzeugTyp getTyp();
     void ausgabe();
};
#endif //OBJEKTORIENTIERUNGLEASING_FAHRZEUGE_H