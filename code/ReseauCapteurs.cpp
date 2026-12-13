#include "ReseauCapteurs.h"

ReseauCapteurs::ReseauCapteurs(const std::vector<Capteur*>& capteurs)
    : capteurs(capteurs) {
}

const std::vector<Capteur*>& ReseauCapteurs::obtenirCapteurs() const {
    return capteurs;
}
