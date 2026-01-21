//
// Created by Maximilian Timonin on 21.01.26.
//

#ifndef OBJEKTORIENTIERUNGLEASING_ZUG_H
#define OBJEKTORIENTIERUNGLEASING_ZUG_H
class Zug : public Fahrzeug{
public:
    Zug (string hersteller, string model, int baujahr, int ps, string position) : Fahrzeug(ZUG) {
        this->hersteller = hersteller;
        this->model = model;
        this->baujahr = baujahr;
        this->ps = ps;
        this->position = position;
    }
};
#endif //OBJEKTORIENTIERUNGLEASING_ZUG_H