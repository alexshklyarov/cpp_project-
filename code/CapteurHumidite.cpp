#include "CapteurHumidite.h"

CapteurHumidite::CapteurHumidite(const std::string& identifiant, double seuilAlerte)
    : Capteur(identifiant, "%", seuilAlerte) {
}

void CapteurHumidite::simulerMesure() {
}
