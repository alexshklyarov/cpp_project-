#include "CapteurTemperature.h"

CapteurTemperature::CapteurTemperature(const std::string& identifiant, double seuilAlerte)
    : Capteur(identifiant, "°C", seuilAlerte) {
}

void CapteurTemperature::simulerMesure() {
    // Rendu 1 : aucune mesure n'est encore simulée.
}
