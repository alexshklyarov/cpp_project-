#ifndef CAPTEUR_TEMPERATURE_H
#define CAPTEUR_TEMPERATURE_H

#include "Capteur.h"

class CapteurTemperature : public Capteur {
public:
    explicit CapteurTemperature(const std::string& identifiant, double seuilAlerte = 30.0);
    void simulerMesure() override;
};

#endif
