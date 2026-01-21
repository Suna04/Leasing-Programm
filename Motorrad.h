//
// Created by Maximilian Timonin on 21.01.26.
//

#ifndef OBJEKTORIENTIERUNGLEASING_MOTORRAD_H
#define OBJEKTORIENTIERUNGLEASING_MOTORRAD_H
#include <string>

class Motorrad : public Fahrzeug{
public:
        Motorrad (string hersteller, string model, int baujahr, int ps, string position) : Fahrzeug(MOTORRAD) {
        this->hersteller = hersteller;
        this->model = model;
        this->baujahr = baujahr;
        this->ps = ps;
        this->position = position;
    }
};
#endif //OBJEKTORIENTIERUNGLEASING_MOTORRAD_H