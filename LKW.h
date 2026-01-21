//
// Created by Maximilian Timonin on 21.01.26.
//

#ifndef OBJEKTORIENTIERUNGLEASING_LKW_H
#define OBJEKTORIENTIERUNGLEASING_LKW_H
class Lkw : public Fahrzeug{
public:
    Lkw (string hersteller, string model, int baujahr, int ps, string position) : Fahrzeug(LKW) {
        this->hersteller = hersteller;
        this->model = model;
        this->baujahr = baujahr;
        this->ps = ps;
        this->position = position;
    }
};
#endif //OBJEKTORIENTIERUNGLEASING_LKW_H