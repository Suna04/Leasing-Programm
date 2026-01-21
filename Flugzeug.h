//
// Created by Maximilian Timonin on 21.01.26.
//

#ifndef OBJEKTORIENTIERUNGLEASING_FLUGZEUG_H
#define OBJEKTORIENTIERUNGLEASING_FLUGZEUG_H
class Flugzeug : public Fahrzeug{
public:
    Flugzeug (string hersteller, string model, int baujahr, int ps, string position) : Fahrzeug (FLUGZEUG) {
        this->hersteller = hersteller;
        this->model = model;
        this->baujahr = baujahr;
        this->ps = ps;
        this->position = position;
    }
};
#endif //OBJEKTORIENTIERUNGLEASING_FLUGZEUG_H

/* Für mögliche neue Features für Flugzeug:
     * Reichweite: ca 4.000 km
     * max Geschwindigkeit: 835 kmh;
     * Sitzplätze 7-9;
     * Antrieb: 2x Turbodan
     * Einsatz: Geschäftsreisen/Privatflüge;
     */