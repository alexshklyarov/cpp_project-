#include "CapteurCO2.h"

CapteurCO2::CapteurCO2(const std::string& identifiant, double seuilAlerte)
    : Capteur(identifiant, "ppm", seuilAlerte) {
}

void CapteurCO2::simulerMesure() {
    // Rendu 1 : aucune mesure n'est encore simulée.
}
