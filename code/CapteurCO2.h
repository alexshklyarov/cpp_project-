#ifndef CAPTEUR_CO2_H
#define CAPTEUR_CO2_H

#include "Capteur.h"

class CapteurCO2 : public Capteur {
public:
    explicit CapteurCO2(const std::string& identifiant, double seuilAlerte = 1000.0);
    void simulerMesure() override;
};

#endif
