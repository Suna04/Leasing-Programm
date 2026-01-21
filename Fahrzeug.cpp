//
// Created by Maximilian Timonin on 21.01.26.
//
#include "../include/Fahrzeug.h"
#include "../include/FahrzeugTyp.h"
#include <iostream>

//Konstruktor
Fahrzeug::Fahrzeug(){}

Fahrzeug::Fahrzeug(FahrzeugTyp typ) {
    this->typ = typ;


}
Fahrzeug::Fahrzeug(string hersteller, string model, int baujahr, int ps, string position) {
    this->hersteller = hersteller;
    this->model = model;
    this->baujahr = baujahr;
    this->ps = ps;
    this->position = position;
}
//Setter zum verändern des Wertes
void Fahrzeug::setHersteller(string hersteller) {
    this->hersteller = hersteller;
}

void Fahrzeug::setModel(string model) {
    this->model = model;
}
void Fahrzeug::setBaujahr(int baujahr) {
    this->baujahr = baujahr;
}
void Fahrzeug::setPS(int ps) {
    this->ps = ps;
}
void Fahrzeug::setPosition(string position) {
    this->position = position;
}
//Getter zum auslesen des Wertes
string Fahrzeug::getHersteller() {
    return this->hersteller;
}
string Fahrzeug::getModel() {
    return this->model;
}
int Fahrzeug::getBaujahr() {
    return this->baujahr;
}
int Fahrzeug::getPS() {
    return this->ps;
}
string Fahrzeug::getPosition() {
    return this->position;
}
void Fahrzeug::ausgabe() {
    cout << "------------------" << endl;
    cout << "Fahrzeugtyp: ";
    switch (typ) {
        case AUTO: cout << "Pkw";
            break;
        case MOTORRAD: cout << "Motorrad";
            break;
        case LKW: cout << "Lkw";
            break;
        case ZUG: cout << "Zug";
            break;
        case FLUGZEUG: cout << "Flugzeug";
            break;

    }
    cout << endl;
    cout << "------------------" << endl;

    cout << "Hersteller: "<< this->hersteller << endl;
    cout << "Model: " << this->model << endl;
    cout << "Baujahr: "<< this->baujahr << endl;
    cout << "PS: "<< this->ps << endl;
    cout << "Einsatzbereich: "<< this->position << endl;
}
FahrzeugTyp Fahrzeug::getTyp() {
    return this->typ;
}


