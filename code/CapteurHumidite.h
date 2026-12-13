#ifndef CAPTEUR_HUMIDITE_H
#define CAPTEUR_HUMIDITE_H

#include "Capteur.h"

class CapteurHumidite : public Capteur {
public:
    explicit CapteurHumidite(const std::string& identifiant, double seuilAlerte = 75.0);
    void simulerMesure() override;
};

#endif
